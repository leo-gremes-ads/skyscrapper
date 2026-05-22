#include "includes.h"

int main(int argc, char** argv)
{
    char** board;
    
    if (argc !=2 )
    {
        my_putstr("ERROR\n");
        return 0;
    }
    if (check_argument(argv[1]) == 0)
    {
        my_putstr("ERROR\n");
        return 0;
    }
    board = create_board();
    fill_ones_and_fours(board, argv[1]);
    print_board(board);
    free_board(board);
    return 0;
}