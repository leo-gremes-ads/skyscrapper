#include "includes.h"

void fill_row_sequence(char** board, int row, int forward)
{
    int i;

    i = -1;
    if (forward == 1)
    {
        while (++i < SIZE)
            board[row][i] = i + '1';
    }
    else
    {
        while (++i < SIZE)
            board[row][i] = SIZE - i + '0';
    }
}

void fill_col_sequence(char** board, int col, int forward)
{
    int i;

    i = -1;
    if (forward == 1)
    {
        while (++i < SIZE)
            board[i][col] = i + '1';
    }
    else
    {
        while (++i < SIZE)
            board[i][col] = SIZE - i + '0';
    }
}