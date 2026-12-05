//=======================================================================
// Copyright (C) 2026 Michel Torres.
//
// File: mex_grid_construction.c
//
// Link: https://cses.fi/problemset/task/3419
//=======================================================================

#include <stdio.h>

int main(void) {
    int n=0;
    if(scanf(" %d", &n)!=1) return 1;

    for (int i=0; i<n; ++i) {
        for (int j=0; j<n; ++j) {
            printf("%d ", i^j);
        }
        printf("\n");
    }

    return 0;
}
