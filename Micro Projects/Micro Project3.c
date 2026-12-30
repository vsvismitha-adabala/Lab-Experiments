#include <stdio.h>
#include <stdlib.h>

char board[3][3];

void initBoard(void) {
    int i, j;
    char pos = '1';
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            board[i][j] = pos++;
}

void display(void) {
    int i;
    printf("\n");
    for (i = 0; i < 3; i++) {
        printf(" %c | %c | %c\n", board[i][0], board[i][1], board[i][2]);
        if (i < 2)
            printf("---|---|---\n");
    }
    printf("\n");
}

/* Returns 1 for a valid move, 0 for an invalid move */
int makeMove(int pos, char mark) {
    int r, c;
    if (pos < 1 || pos > 9)
        return 0;
    r = (pos - 1) / 3;
    c = (pos - 1) % 3;
    if (board[r][c] == 'X' || board[r][c] == 'O')
        return 0;
    board[r][c] = mark;
    return 1;
}

int checkWin(char m) {
    int i;
    for (i = 0; i < 3; i++) {
        if (board[i][0] == m && board[i][1] == m && board[i][2] == m)
            return 1;
        if (board[0][i] == m && board[1][i] == m && board[2][i] == m)
            return 1;
    }
    if (board[0][0] == m && board[1][1] == m && board[2][2] == m)
        return 1;
    if (board[0][2] == m && board[1][1] == m && board[2][0] == m)
        return 1;
    return 0;
}

int main() {
    int moves = 0, pos;
    char player = 'X';

    initBoard();

    while (1) {
        display();
        printf("Player %c, enter position (1-9): ", player);
        if (scanf("%d", &pos) != 1) {
            while (getchar() != '\n');
            printf("Invalid input. Enter a number.\n");
            continue;
        }

        if (!makeMove(pos, player)) {
            printf("Invalid move! Try again.\n");
            continue;
        }

        moves++;
        if (checkWin(player)) {
            display();
            printf("Player %c wins!\n", player);
            break;
        }

        if (moves == 9) {
            display();
            printf("The game is a draw.\n");
            break;
        }

        player = (player == 'X') ? 'O' : 'X';
    }
    return 0;
}
