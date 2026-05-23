#include "includes.h"

void fill_ones_and_fours(char** board, char* arg)
{
    int par;

    par = 0;
    while (*arg != '\0')
    {
        if (*arg != ' ')
        {
            if (*arg == '4')
            {
                if (par < 4)
                    fill_col_sequence(board, par, 1);
                else if (par < 8)
                    fill_col_sequence(board, par - 4, 0);
                else if (par < 12)
                    fill_row_sequence(board, par - 8, 1);
                else
                    fill_row_sequence(board, par - 12, 0);
            }
            if (*arg == '1')
            {
                if (par < 4)
                    board[0][par] = '4';
                else if (par < 8)
                    board[SIZE - 1][par - 4] = '4';
                else if (par < 12)
                    board[par - 8][0] = '4';
                else
                    board[par - 12][SIZE - 1] = '4';

            }
            par++;
        }
        arg++;
    }
}

int solver(char** board, char* params, int row, int col)
{
    int attempt;

    if (col == SIZE)
        return solver(board, params, row + 1, 0);
    if (row == SIZE)
        return 1;
    if (board[row][col] != '0')
        return solver(board, params, row, col + 1);
    attempt = 0;
    while (++attempt <= SIZE)
    {
        board[row][col] = attempt + '0';
        if ((check_duplicates(board, row, col) +
            check_row_params(board, params, row) +
            check_col_params(board, params, col)) > 0)
            continue;
        /*    
        int total = 0;
        int dup, crow, ccol;
        total = 0;
        dup = check_duplicates(board, row, col);
        total += dup;
        crow = check_row_params(board, params, row);
        total += crow;
        ccol = check_col_params(board, params, col);
        total += ccol;
        my_putchar(attempt + '0'); my_putstr(" : "); my_putchar(dup + '0'); my_putchar(crow + '0'); my_putchar(ccol + '0'); my_putchar('\n');
        if (total > 0)
            continue;
        */
        if (solver(board, params, row, col + 1) == 1)
            return 1;
    }
    board[row][col] = '0';
    return 0;
}