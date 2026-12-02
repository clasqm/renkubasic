# Publishing the manual on a wiki

The manual in [`manual/`](manual/README.md) is Markdown, because it belongs in
the repository and is reviewed with the code. The two wikis that might carry it
use different markup, and neither is Markdown-with-a-different-skin. This note
records what each one accepts and how to convert the manual for it, so the
Markdown stays the single source and the wiki copies are generated.

## What each wiki accepts

### GitHub wiki

GitHub renders a wiki page according to its **file extension**, using GitHub's
open-source `markup` library. `.md` and `.markdown` are CommonMark plus GitHub's
extensions (tables, fenced code, task lists, strikethrough, autolinks); other
extensions select other converters (`.textile`, `.rst`, `.asciidoc`, `.org`,
`.creole`, `.mediawiki`, `.pod`). A page can be written in any one of them, and
the format is per file.

Practical consequences:

* **Headings and fenced code** work as in this repository.
* **Links between pages** are ordinary Markdown links to the page name, for
  example `[Chapter 3](Chapter-3-Language)`; the page lives at `/wiki/` plus its
  filename, so a relative link resolves. An absolute wiki URL also works.
* **Anchors** (`#a-heading`) work within a page; `Page-Name#a-heading` works
  across pages.
* **Images** must be committed to the wiki repository (or linked by URL);
  a path into the code repository is not served by the wiki.
* **`_Sidebar.md` and `_Footer.md`** are picked up automatically as the wiki's
  navigation and footer. That is the only navigation feature; GitHub wikis
  generate no table of contents.
* Some MediaWiki syntax is always available: `---` for a horizontal rule and
  HTML entities such as `&delta;`. Transclusion, definition lists, indentation
  and a table of contents are explicitly unsupported.

So a GitHub wiki copy is almost the manual as it stands. The work is link and
image rewriting plus a sidebar, not conversion.

### The RenkuOS wiki (Miraheze)

`https://wayofrenkuos.miraheze.org` runs **MediaWiki 1.46.3** on Miraheze, with
the Vector 2022 skin and these extensions relevant here: **SyntaxHighlight**
(the `<syntaxhighlight>` tag), **CodeMirror** and **VisualEditor** in the
editor, **Cite**, **ParserFunctions**, **TemplateStyles**, **Scribunto**,
**CategoryTree** and **InputBox**. The wiki's content is licensed
**CC BY-SA 4.0**.

MediaWiki means **wikitext**: no backticks, no fenced code, no pipe tables, no
single-asterisk emphasis, and no Markdown links. Its conventions are:

| Need | Wikitext |
| --- | --- |
| heading | `== Heading ==`, `=== Subheading ===` |
| bold / italic | `'''bold'''`, `''italic''` |
| inline code | `<code>print</code>` |
| code block | `<syntaxhighlight lang="text">…</syntaxhighlight>` |
| internal link | `[[Page name|link text]]` |
| link to a section | `[[Page name#Section|link text]]` |
| external link | `[https://example.com link text]` |
| bullet / numbered list | `* item`, `# item` |
| table | `{| class="wikitable"` … `|}` |
| image | `[[File:Name.png|thumb|alt text|caption]]` |
| signature of a page's role | `[[Category:RenkuBASIC]]` |

The wiki already uses this style: the Main Page is protected, its sections are
wikitext headings, links are `[[Page]]`, and the yab section is a set of pages
transcribed from *Programming with Yab*. Code blocks are still rare there, so
the first converted chapter should also check that `SyntaxHighlight` is enabled
for the `basic` lexer; if it is not, `lang="text"` is the safe fallback and
loses only colour.

## The shape of the wiki copy

Do not put the whole manual on one page. Both wikis give every page its own
history and its own link, and a chapter is the natural unit:

| Repository file | GitHub wiki page | MediaWiki page |
| --- | --- | --- |
| `manual/README.md` | `Home` | `RenkuBASIC` |
| `01-running.md` | `Chapter-1-Running-RenkuBASIC` | `RenkuBASIC 1 - Running RenkuBASIC` |
| `02-differences.md` | `Chapter-2-Differences` | `RenkuBASIC 2 - Differences` |
| … | … | … |
| `appendix-a.md` | `Appendix-A-Command-Index` | `RenkuBASIC A - Command index` |

On the RenkuOS wiki, prefix every page with `RenkuBASIC` so the search and the
`Category:RenkuBASIC` listing keep the manual together; on GitHub, use one
filename per chapter and a `_Sidebar.md` that lists them in order. The appendix
may be split one page per chapter later if it grows; while it fits, one page is
easier to search.

## Conversion rules for this manual

Most of the manual converts mechanically. These are the constructs that need a
decision:

| Markdown here | GitHub wiki | MediaWiki |
| --- | --- | --- |
| `[Chapter 3](03-language.md)` | `[Chapter 3](Chapter-3-Language)` | `[[RenkuBASIC 3 - Language\|Chapter 3]]` |
| `[3.4](#34-numeric-functions)` | unchanged | `[[#Numeric functions\|3.4]]` (MediaWiki anchors are the heading text, not a slug) |
| `` `code` `` | unchanged | `<code>code</code>` |
| fenced block, no language | unchanged | `<syntaxhighlight lang="text">` |
| fenced block marked `basic` | unchanged | `<syntaxhighlight lang="basic">`, `text` if the lexer is missing |
| pipe table | unchanged | `{| class="wikitable"` … `|}` |
| `**Syntax.**` on its own line | unchanged | `'''Syntax.'''` |
| `>` block quote | unchanged | `<blockquote>…</blockquote>` |
| `*` bullet | unchanged | `*` bullet (same character, different parser) |
| `---` rule | unchanged | `----` |
| `…`, `£`, `→` | unchanged (UTF-8) | unchanged (UTF-8) |
| `<`, `&` in prose | unchanged | write `&lt;`, `&amp;` outside code; inside `<syntaxhighlight>` they are safe |

Anchors are the one trap worth repeating: this repository's links use
GitHub-style slugs (`#34-numeric-functions`), while MediaWiki generates anchors
from the heading text (`#Numeric functions`). A converted page should therefore
link by section title, not by converting the slug. `pandoc` does not fix this;
the link rewrite step has to.

## A conversion pipeline

Keep the Markdown canonical and generate the wiki text; never hand-edit both
copies. The tools are already available or easy to install:

```
# MediaWiki: one page per chapter
pandoc -f gfm -t mediawiki \
  --shift-heading-level-by=1 \
  docs/manual/03-language.md -o /tmp/03-language.mediawiki

# GitHub wiki: Markdown mostly survives; rewrite links only
pandoc -f gfm -t gfm --wrap=none \
  docs/manual/03-language.md -o /tmp/Chapter-3-Language.md
```

Then, in a small script (bash or Python, kept in `tools/` if this becomes a
routine):

1. **Rewrite links.** Map each `NN-name.md` to its wiki page title, and each
   `#slug` to the section title it points at (read the heading from the target
   file). Drop links that point into the repository (`../../BUILDING.md`,
   `../phase2.md`): a wiki reader cannot open them. Replace them with a short
   sentence and, where useful, an external link to the file on GitHub.
2. **Rewrite fenced blocks.** For MediaWiki, `<syntaxhighlight lang="…">`; for
   GitHub, leave them alone.
3. **Rewrite tables** if the converter did not (pandoc does).
4. **Drop the repository-only notation.** The footer lines about `docs/` and the
   "where the rest of the project is" sections belong to the repository copy,
   not to a wiki page whose sidebar already does that job.
5. **Check the result** before pasting: `pandoc -t html` for the MediaWiki
   wikitext is not meaningful, but a preview on the wiki (or the `action=parse`
   API) shows unbalanced tables and broken tags quickly. On GitHub, commit the
   generated pages to the wiki repository and open one page.

The manual is 12 files; a conversion script is a page of Python and worth
writing the second time the manual changes. Until then, converting by hand from
the table above is safe because the structure is uniform.

## Things to decide before publishing

* **Licence.** The RenkuOS wiki is CC BY-SA 4.0. The repository has no `LICENSE`
  file, so publishing the manual there needs a licence decision first: either
  license the manual (and say so in `manual/README.md`) or state on the wiki
  page that it is reproduced with permission. Do not paste first and decide
  afterwards.
* **The manual is the authority.** A wiki page that drifts from
  `docs/manual/` is worse than no page. Either generate on every release and
  say so on the page ("generated from `docs/manual` at release 0.1.0"), or link
  to the repository copy and keep only an overview on the wiki.
* **Version.** A wiki shows the current text only. Keep the release number in
  the page's first line so a reader knows which manual they are reading, the
  same way `manual/README.md` does.
* **The yab section already exists.** The RenkuOS wiki's
  `Programming for RenkuOS in yab and the Native API` pages are the e-book's
  chapters, protected while they are transcribed. The RenkuBASIC manual should
  be a sibling, not an edit of those pages, and should say where it differs
  (chapter 2 of the manual is exactly that list).
