# Manual (interactive) tests

These programs need a person in front of the screen. They cover the parts of the
yab compatibility layer that cannot be checked without clicking: modal alerts,
the file and save panels, popup menus, and the exact text of the messages that
widgets send.

They are **not** part of `--suite all`. Run one at a time:

```sh
tests/run-tests.sh --suite manual --filter m0100 --verbose
```

`tests/run-tests.sh` treats the exit status as the verdict, so a program that
ends because you closed its window passes, and a program that crashes fails.

| Test | What to do | What to look for |
| --- | --- | --- |
| `m0100-alerts.yab` | click each of the five alert buttons, then Quit | five different icons; readable text; Quit ends the program |
| `m0101-filepanel-popupmenu.yab` | Load file, Save file, Popup, then close the window | panels open on `/boot/home`, cancelling changes nothing, the chosen file/menu entry is shown |
| `m0102-widget-messages.yab` | use every widget, type into the text control | each action prints a message in the view; the text format matches yab 1.8.3; closing ends the program |
| `m0103-audio.yab` | listen to the seven steps it prints | the WAV plays once, loops, pauses, resumes and stops; the MP3 plays through the media kit |
| `m0104-mouse-keyboard.yab` | click into the white area, move the pointer and type, then Done | a mouse line with the pointer's position for each move; a typed letter once, and an empty `key: []` on release; arrow keys by name and `shift-...` for a held shift; Done ends the program |
| `m0105-dropzone-view-remove.yab` | drag a file from Tracker onto the yellow area twice, then Remove view, then Done | each drop prints `rk_drop_view:_Dropped:<path>` with the file's own path; the area turns white and a later drop prints nothing |
| `m0106-window-clear.yab` | Clear the view, then Done; in the second window Clear the window, then the new Done | the cleared area empties while its neighbour keeps its text; clearing the window removes every view and button and leaves the window open with a fresh Done button |
| `m0107-view-scale.yab` | 1x again, 2x, 3x, then Done | text drawn after a scale is larger and further from the corner; text already there keeps its size; the view keeps its rectangle and the buttons are unaffected |
| `m0108-window-set-properties.yab` | No border and Titled, Floating and Normal, All spaces and Space 1, Title, Fixed vert, Done | the tab and frame come and go, a floating window stays above the other one, the window follows or leaves workspaces, the tab reads `window set works`, and vertical resizing stops |
| `m0109-window-set-arities.yab` | Maximize, Resize, Move, Limits, Minimize, Freeze 2s, Dim 1s, BG sky and BG white, Text red, Bitmap red, Done | every step does what its printed line says; the limits clamp both resizes and match the printed numbers; the frozen text appears after two seconds; the bitmap step changes nothing on screen |
| `m0110-draw-image.yab` | compare the two views, then press Done | both views show `tests/fixtures/rk-draw-image.png` at the same place and size: black frame, six colour bands, white and black bars, a magenta square; the right view went through a bitmap, the left is a direct `draw image` |
| `m0111-launch.yab` | Open /boot/home, then Open a text file, then A path that is not there, then Done | Tracker opens on the home folder; `rk-launch-demo.txt` opens in the text/plain handler with its one line; the missing path does nothing at all, with no alert and no error |
| `m0112-shortcut.yab` | Command+S, Shift+Command+S, then Done (plain S and Shift+S should do nothing) | each Command press prints its own message without a window name in front, `save|` and `save all|`, and the program ends with "both shortcuts fired"; a yab shortcut is a Command+key one, Command being whatever the Keymap preference maps (Alt on a stock keymap), and Haiku only intercepts the key presses its keymap turns into characters |
| `m0113-mouse-in.yab` | move the pointer over the grey view and press Command+K, then move it off the view and press Command+J (or press Done) | `before: 0`, then `inside: 1` while the pointer is over the view, then `outside: 0` once it has left; the program ends with `m0113 done` |
| `m0114-polygon2.yab` | compare the array-fed house with the four-corner diamond, then press Done | the house outline is closed with corners at (40,240), (40,100), (100,40), (160,100) and (160,240), the last side joining back to the start; the dark red diamond is `draw polygon`; nothing is clipped; the program prints `m0114 done` |
| `m0115-print-server.yab` | add a virtual printer in the Printers preflet first (PDF Writer, or the built-in Preview driver; PDF Writer also asks for an output file), then draw both pages, close the printer and pick that printer in the dialog | page one has the diagonal line, the rectangle and the text "RenkuBASIC print server", page two the circle, both scaled to fit the printable area |

## Why these are separate

Automated GUI tests (`tests/gui/`) create every widget, change its state through
the documented setters, read the state back through the getters and take a
screenshot. That covers the widget layer without a person, but it cannot prove
that a modal panel behaves well, and it cannot prove that a mouse click produces
the message string a yab program expects. Those two things are checked here.

## Sound and media

A test cannot hear anything, so the audio commands are split in two:
`tests/gui/g0123-audio.yab` checks that `sound play`/`sound stop`/`sound wait`,
`mediasound play`/`mediasound stop` and `loudness get` start, pause, resume and
stop a real file without leaving a player behind, and `m0103-audio.yab` is the
listening test. Both use `tests/INTRO.WAV` (short, WAV) and
`tests/Anchors_Aweigh.mp3` (MP3, so the media kit's decoder is exercised), which
the runner copies next to the program through their `@data:` lines. The whole
group skips when the `audio` capability probe fails, so a machine without a
sound device reports `SKIP` rather than a failure.
