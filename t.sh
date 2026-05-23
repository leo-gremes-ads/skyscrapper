#!/bin/bash

rm -f test

mapfile -t FILES < <(fd ".c$" -tf -E"main.c")

cc -Wall -Werror -Wextra "${FILES[@]}" -Iinc -o test -g

echo "Compilado"

./test

echo "terminou de rodar"