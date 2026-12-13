//=======================================================================
// Copyright (C) 2026 Michel Torres.
//
// File: grid_coloring_i.c
//
// Link: https://cses.fi/problemset/task/3311
//=======================================================================

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void read_grid(int n, int m, char grid[n][m]) {
    for(int i=0; i<n; ++i) {
        for(int j=0; j<m; ++j) {
            if(scanf(" %c", &grid[i][j])!=1) exit(1);
        }
    }
}

int find(char colors[4], char c) {
    if(colors[0] == c)      return 0;
    else if(colors[1] == c) return 1;
    else if(colors[2] == c) return 2;
    /* else */              return 3;    
}

void print_grid(int n, int m, char grid[n][m]) {
    for(int i=0; i<n; ++i) {
        for(int j=0; j<m; ++j) {
            printf("%c", grid[i][j]);
        }
        printf("\n");
    }
}

int main(void) {
    int n=0, m=0;
    if(scanf(" %d", &n) != 1) return 1;
    if(scanf(" %d", &m) != 1) return 1;

    char grid[n][m];
    read_grid(n, m, grid);

    for(int i=0; i<n; ++i) {
        for(int j=0; j<m; ++j) {
            char allowed[4] = {'A', 'B', 'C', 'D'};
            allowed[find(allowed, grid[i][j])] = 'E';

            if(i>0) {
                int idx=find(allowed, grid[i-1][j]);
                if(allowed[idx] != 'E') {
                    allowed[idx] = 'E';
                }
            }
            if(j>0) {
                int idx=find(allowed, grid[i][j-1]);
                if(allowed[idx] != 'E') {
                    allowed[idx] = 'E';
                }
            }

            for(int k=0; k<4; ++k) {
                if(allowed[k] != 'E') {
                    grid[i][j] = allowed[k];
                    break;
                }
            }
        }
    }

    print_grid(n, m, grid);
    return 0;
}
