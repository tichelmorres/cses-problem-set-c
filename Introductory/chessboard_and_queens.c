//=============================================================================
// Copyright (C) 2026 Michel Torres.  All rights reserved.
//
// File: chessboard_and_queens.c
//
// Link: https://cses.fi/problemset/task/1624
//=============================================================================

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

void parse_input(bool* flag_board) {
    char c;
    for(int i = 0; i < 64; ++i) {
        if(scanf(" %c", &c)!=1) exit(1);
        if(c == '*') flag_board[i] = false;
        else         flag_board[i] = true;
    }
}

void mark(bool* flag_board, int x, int y) {
    int xc=x, yc=y;
    // Case #1: CONT x, DEC y
    while(yc-1>=0) {
        yc--;
        flag_board[yc*8 + xc]=false;
    }
    yc=y;
    // Case #2: CONT x, CONT y
    flag_board[yc*8 + xc]=false; // we put the queen there
    yc=y;
    // Case #3: CONT x, INC y
    while(yc+1<8) {
        yc++;
        flag_board[yc*8 + xc]=false;
    }
    yc=y;
    // Case #4: DEC x, DEC y
    while(xc-1>=0 && yc-1>=0) {
        yc--; xc--;
        flag_board[yc*8 + xc]=false;
    }
    xc=x; yc=y;
    // Case #5: DEC x, CONT y
    while(xc-1>=0) {
        xc--;
        flag_board[yc*8 + xc]=false;
    }
    xc=x;
    // Case #6: DEC x, INC y
    while(xc-1>=0 && yc+1<8) {
        yc++; xc--;
        flag_board[yc*8 + xc]=false;
    }
    xc=x; yc=y;
    // Case #7: INC x, DEC y
    while(xc+1<8 && yc-1>=0) {
        xc++; yc--;
        flag_board[yc*8 + xc]=false;
    }
    xc=x; yc=y;
    // Case #8: INC x, CONT y
    while(xc+1<8) {
        xc++;
        flag_board[yc*8 + xc]=false;
    }
    xc=x;
    // Case #9: INC x, INC y
    while(xc+1<8 && yc+1<8) {
        xc++; yc++;
        flag_board[yc*8 + xc]=false;
    }
    xc=x; yc=y;
}

int solve(bool* flag_board, int queen) {  // queen = which queen we are placing
    if(queen == 8) return 1;  // base case

    int count = 0;
    for(int j = queen*8; j < queen*8 + 8; ++j) {
        if(flag_board[j]) {
            int x=j-(j/8)*8, y=j/8;

            bool next_board[64];  // work on a copy so we can backtrack
            memcpy(next_board, flag_board, sizeof(next_board));
            mark(next_board, x, y);

            count += solve(next_board, queen+1);
        } else { /* do nothing */ }
    }
    return count;
}

int main(void) {
    bool flag_board[64];
    parse_input(flag_board);

    int ans = solve(flag_board, 0);
    printf("%d\n", ans);
    return 0;
}
