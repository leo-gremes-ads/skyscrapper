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