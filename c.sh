#!/bin/bash

rm -f sky

mapfile -t FILES < <(fd ".c$" -tf -E"test.c")

cc -Wall -Werror -Wextra "${FILES[@]}" -Iinc -o sky -g

echo "Compilado"

./sky "4 3 2 1 1 2 2 2 4 3 2 1 1 2 2 2"

echo "terminou de rodar"