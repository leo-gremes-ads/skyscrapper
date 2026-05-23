#include "includes.h"

char** create_board()
{
    char** board;
    int i;
    int j;

    board = malloc(sizeof(char*) * SIZE);
    if (!board)
        return NULL;
    i = 0;
    while (i < SIZE)
    {
        board[i] = malloc(sizeof(char) * SIZE);
        if (!board[i])
        {
            i--;
            while (i >= 0)
                free(board[i--]);
            free(board);
            return NULL;
        }
        j = 0;
        while (j < SIZE)
            board[i][j++] = '0';
        i++;
    }
    return board;
}

void free_board(char** board)
{
    int i;

    i = 0;
    while (i < SIZE)
        free(board[i++]);
    free(board);
}

void print_board(char** board)
{
    int row;
    int col;

    row = 0;
    while (row < SIZE)
    {
        col = 0;
        while (col < SIZE - 1)
        {
            my_putchar(board[row][col++]);
            my_putchar(' ');
        }
        my_putchar(board[row++][col]);
        my_putchar('\n');
    }
}