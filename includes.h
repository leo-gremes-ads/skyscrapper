#include <unistd.h> //write
#include <stdlib.h> //malloc e free

#define SIZE 4

//write.c
void my_putchar(char c);
void my_putstr(char* str);

//check.c
int check_argument(char* arg);
int check_duplicates(char** board, int row, int col);
int check_row_params(char** board, char* params, int row);
int check_col_params(char** board, char* params, int col);

//memory.c
char** create_board();
void free_board(char** board);
void print_board(char** board);

//fill.c
void fill_row_sequence(char** board, int row, int forward);
void fill_col_sequence(char** board, int col, int forward);

//solver.c
void fill_ones_and_fours(char** board, char* arg);
int solver(char** board, char* params, int row, int col);

// Exemplo argumento válido
// 0         1         2         3
// 0123456789012345678901234567890 -> indice
// 4 3 2 1 1 2 2 2 4 3 2 1 1 2 2 2

// row 0 = indice 24
// row 1 = indice 26
// row 2 = indice 28
// row 3 = indice 30


