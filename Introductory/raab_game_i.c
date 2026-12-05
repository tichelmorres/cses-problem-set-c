//=============================================================================
// Copyright (C) 2026 Michel Torres.  All rights reserved.
//
// File: raab_game_i.c
//
// Link: https://cses.fi/problemset/task/3399
//=============================================================================

#include <stdio.h>

int main(void) {
    int t = 0;
    if (scanf(" %d", &t) != 1) return 1;

    for (int i = 0; i < t; ++i) {
        int n = 0, a = 0, b = 0;
        if (scanf(" %d %d %d", &n, &a, &b) != 3) return 1;

        // a wins and b wins must both be 0 or both be positive
        if ((a + b) > n ||
            (a == 0 && b > 0) ||
            (b == 0 && a > 0)) {
            printf("NO\n");
            continue;
        }
        printf("YES\n");

        int cardsa[n], cardsb[n];
        for (int j = 0; j < n; ++j) {
            cardsa[j] = j + 1;
            cardsb[j] = j + 1;
        }

        // indices d..n-1 are the decisive ones
        int d = n - (a + b);

        // Case #1: a wins, b loses
        // Case #2: draws
        // Case #3: a loses, b wins

        // Player 1
        for (int k = 0; k < a; ++k) {
            int idx = d + b + k;
            printf("%d ", cardsa[idx]);
            cardsa[idx] = 0;
        }
        for (int k = 0; k < d; ++k) {
            int idx = k;
            printf("%d ", cardsa[idx]);
            cardsa[idx] = 0;
        }
        for (int k = 0; k < b; ++k) {
            int idx = d + k;
            printf("%d ", cardsa[idx]);
            cardsa[idx] = 0;
        }
        printf("\n");

        // Player 2
        for (int k = 0; k < a; ++k) {
            int idx = d + k;
            printf("%d ", cardsb[idx]);
            cardsb[idx] = 0;
        }
        for (int k = 0; k < d; ++k) {
            int idx = k;
            printf("%d ", cardsb[idx]);
            cardsb[idx] = 0;
        }
        for (int k = 0; k < b; ++k) {
            int idx = d + a + k;
            printf("%d ", cardsb[idx]);
            cardsb[idx] = 0;
        }
        printf("\n");
    }

    return 0;
}
