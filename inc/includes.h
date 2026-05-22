#include <unistd.h> //write
#include <stdlib.h> //malloc e free

#define SIZE 4

//write.c
void my_putchar(char c);
void my_putstr(char* str);

//check.c
int check_argument(char* arg);

//memory.c
char** create_board();
void free_board(char** board);
void print_board(char** board);

//fill.c
void fill_row_sequence(char** board, int row, int forward);
void fill_col_sequence(char** board, int col, int forward);

//solver.c
void fill_ones_and_fours(char** board, char* arg);

// Exemplo argumento válido
// 4 3 2 1 1 2 2 2 4 3 2 1 1 2 2 2