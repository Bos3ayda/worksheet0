#include <stdio.h>
#include "game.h"

void init_board(char board[BOARD_SIZE]) {
    for (int i = 0; i < BOARD_SIZE; i++) {
        board[i] = ' ';
    }
}

void print_board(const char board[BOARD_SIZE]) {
    printf(" %c | %c | %c\n", board[0], board[1], board[2]);
    printf("---+---+---\n");
    printf(" %c | %c | %c\n", board[3], board[4], board[5]);
    printf("---+---+---\n");
    printf(" %c | %c | %c\n", board[6], board[7], board[8]);
}

int make_move(char board[BOARD_SIZE], int position, char player) {
    if (position < 0 || position >= BOARD_SIZE) return 0;
    if (board[position] != ' ') return 0;
    board[position] = player;  // uses pointer to modify board
    return 1;
}

static int line(const char board[BOARD_SIZE], int a, int b, int c) {
    return board[a] != ' ' && board[a] == board[b] && board[b] == board[c];
}

char check_winner(const char board[BOARD_SIZE]) {
    int wins[8][3] = {
        {0,1,2}, {3,4,5}, {6,7,8},
        {0,3,6}, {1,4,7}, {2,5,8},
        {0,4,8}, {2,4,6}
    };

    for (int i = 0; i < 8; i++) {
        if (line(board, wins[i][0], wins[i][1], wins[i][2])) {
            return board[wins[i][0]];
        }
    }
    return ' '; // no winner yet
}

