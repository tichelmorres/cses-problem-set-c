//=======================================================================
// Copyright (C) 2026 Michel Torres.
//
// File: knight_moves_grid.c
//
// Link: https://cses.fi/problemset/task/3217
//=======================================================================

#include <stdio.h>

void initialize(int n, int board[n][n]) {
    for(int i=0; i<n; ++i) {
        for(int j=0; j<n; ++j) {
            board[i][j] = -1;
        }
    }
}

#define MAX_CELLS 1000*1000

void knight_map(int n, int board[n][n]) {
    static int queue[MAX_CELLS];
    int head = 0, tail = 0;

    board[0][0] = 0;  // our seed
    queue[tail++] = 0;

    while(head < tail) {
        int cur = queue[head++];
        int i = cur / n, j = cur % n;
        int d = board[i][j] + 1;

        // case 1
        if(j-1 >= 0) {
            if(i-2 >= 0 && board[i-2][j-1] == -1) {
                board[i-2][j-1] = d; queue[tail++] = (i-2)*n + (j-1);
            }
            if(i+2 < n && board[i+2][j-1] == -1) {
                board[i+2][j-1] = d; queue[tail++] = (i+2)*n + (j-1);
            }
        }
        // case 1.1
        if(j+1 < n) {
            if(i-2 >= 0 && board[i-2][j+1] == -1) {
                board[i-2][j+1] = d; queue[tail++] = (i-2)*n + (j+1);
            }
            if(i+2 < n && board[i+2][j+1] == -1) {
                board[i+2][j+1] = d; queue[tail++] = (i+2)*n + (j+1);
            }
        }

        // case 2
        if(j-2 >= 0) {
            if(i-1 >= 0 && board[i-1][j-2] == -1) {
                board[i-1][j-2] = d; queue[tail++] = (i-1)*n + (j-2);
            }
            if(i+1 < n && board[i+1][j-2] == -1) {
                board[i+1][j-2] = d; queue[tail++] = (i+1)*n + (j-2);
            }
        }
        // case 2.1
        if(j+2 < n) {
            if(i-1 >= 0 && board[i-1][j+2] == -1) {
                board[i-1][j+2] = d; queue[tail++] = (i-1)*n + (j+2);
            }
            if(i+1 < n && board[i+1][j+2] == -1) {
                board[i+1][j+2] = d; queue[tail++] = (i+1)*n + (j+2);
            }
        }
    }
}

int main(void) {
    int n=0;
    if(scanf(" %d", &n)!=1) return 1;
    //we need a zero initialized nxn matrix
    // well, I need.
    int board[n][n];
    initialize(n, board);
    knight_map(n, board);

    for(int i=0; i<n; ++i) {
        for(int j=0; j<n; ++j) {
            printf("%d ", board[i][j]);
        }
        printf("\n");
    }

    return 0;
}
