#!/bin/sh
## who am i? ##
_script="$(readlink -f ${BASH_SOURCE[0]})"
## Delete last component from $_script ##
_base="$(dirname $_script)"
cd $_base
for i in *.md; do 
	multimarkdown -t html -f -o $(basename -s .md $i).html $i
done
 mimeset -A *.html
