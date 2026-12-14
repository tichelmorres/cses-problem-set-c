//=======================================================================
// Copyright (C) 2026 Michel Torres.
//
// File: distinct_numbers.c
//
// Link: https://cses.fi/problemset/task/1621
//=======================================================================

#include <stdio.h>
#include <stdlib.h>

typedef long long ll;

int cmpll(const void* a, const void* b) {
    ll ac = *(const ll*)a;
    ll bc = *(const ll*)b;
    if (ac < bc) return -1;
    if (ac > bc) return 1;
    return 0;
}

int main(void) {
    ll n = 0;
    if (scanf("%lld", &n) != 1 || n <= 0) return 1;

    ll* x = malloc(n * sizeof(ll));
    if (!x) return 1;

    for (ll i = 0; i < n; ++i) {
        if (scanf("%lld", &x[i]) != 1) {
            free(x);
            return 1;
        }
    }

    qsort(x, n, sizeof(ll), cmpll);

    ll ans = 1;
    for (ll i = 1; i < n; ++i) {
        if (x[i] != x[i - 1]) ans++;
    }

    printf("%lld\n", ans);
    free(x);
    return 0;
}
