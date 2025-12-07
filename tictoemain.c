#include <stdio.h>
#include "game.h"

int main(void) {
    char board[BOARD_SIZE];
    char current = 'X';
    int moves = 0;
    int pos;

    init_board(board);

    while (1) {
        print_board(board);
        printf("Player %c, enter position (0-8): ", current);
        if (scanf("%d", &pos) != 1) {
            printf("Invalid input.\n");
            return 1;
        }

        if (!make_move(board, pos, current)) {
            printf("Invalid move, try again.\n");
            continue;
        }

        moves++;
        char winner = check_winner(board);
        if (winner != ' ') {
            print_board(board);
            printf("Player %c wins!\n", winner);
            break;
        }
        if (moves == BOARD_SIZE) {
            print_board(board);
            printf("It's a draw!\n");
            break;
        }

        current = (current == 'X') ? 'O' : 'X';
    }

    return 0;
}

