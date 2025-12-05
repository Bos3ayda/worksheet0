#ifndef GAME_H
#define GAME_H

#define BOARD_SIZE 9

void init_board(char board[BOARD_SIZE]);
void print_board(const char board[BOARD_SIZE]);
int  make_move(char board[BOARD_SIZE], int position, char player);
char check_winner(const char board[BOARD_SIZE]);

#endif

