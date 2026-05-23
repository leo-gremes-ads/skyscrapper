#include "includes.h"

int check_argument(char* arg)
{
    int i;
    
    i = 0;
    while (arg[i] != '\0')
    {
        if (i % 2 == 0)
        {
            if (arg[i] < '1' || arg[i] > '4')
                return 0;
        }
        else
        {
            if (arg[i] != ' ')
            return 0;
        }
        i++;
    }
    if (i != 31)
        return 0;
    return 1;
}

int check_duplicates(char** board, int row, int col)
{
    int target;
    int i;

    target = board[row][col];
    i = col;
    while (--i >= 0)
    {
        if (board[row][i] == target)
            return 1;
    }
    i = col;
    while (++i < SIZE)
    {
        if (board[row][i] == target)
            return 1;
    }
    i = row;
    while (--i >= 0)
    {
        if (board[i][col] == target)
            return 1;
    }
    i = row;
    while (++i < SIZE)
    {
        if (board[i][col] == target)
            return 1;
    }
    return 0;
}

int check_row_params(char** board, char* params, int row)
{
    int visibles;
    int i;
    int tallest;

    // forward
    visibles = 1;
    tallest = board[row][0];
    i = 0;
    while (++i < SIZE)
    {
        if (board[row][i] == '0')
            return 0;
        if (board[row][i] > tallest)
        {
            tallest = board[row][i];
            visibles++;
        }
    }
    if (visibles + '0' != params[(row * 2) + 16])
        return 1;
    // backward
    tallest = board[row][--i];
    visibles = 1;
    while (--i >= 0)
    {
        if (board[row][i] > tallest)
        {
            tallest = board[row][i];
            visibles++;
        }
    }
    if (visibles + '0' != params[(row * 2) + 24])
        return 1;
    return 0;
}

int check_col_params(char** board, char* params, int col)
{
    int visibles;
    int i;
    int tallest;

    // forward
    visibles = 1;
    tallest = board[0][col];
    i = 0;
    while (++i < SIZE)
    {
        if (board[i][col] == '0')
            return 0;
        if (board[i][col] > tallest)
        {
            tallest = board[i][col];
            visibles++;
        }
    }
    if (visibles + '0' != params[(col * 2)])
        return 1;
    // backward
    tallest = board[--i][col];
    visibles = 1;
    while (--i >= 0)
    {
        if (board[i][col] > tallest)
        {
            tallest = board[i][col];
            visibles++;
        }
    }
    if (visibles + '0' != params[(col * 2) + 8])
        return 1;
    return 0;
}