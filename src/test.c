#include "includes.h"

int main(void)
{
    char** board = create_board();

    fill_ones_and_fours(board, "4 3 2 1 1 2 2 2 4 3 2 1 1 2 2 2");
    board[2][3] = '4';
    board[2][1] = '1';
    board[2][2] = '2';
    board[1][1] = '4';
    board[3][1] = '3';
    my_putstr("Teste de parametros: ");
    my_putchar(check_col_params(board, "4 3 2 1 1 2 2 2 4 3 2 1 1 2 2 2", 1) + '0');
    my_putchar('\n');
    print_board(board);
    free_board(board);
    return 0;
}