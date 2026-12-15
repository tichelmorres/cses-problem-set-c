//=======================================================================
// Copyright (C) 2026 Michel Torres.
//
// File: apartments.c
//
// Link: https://cses.fi/problemset/task/1084
//=======================================================================

#include <stdio.h>
#include <stdlib.h>

typedef long long ll;

int cmp(const void *x, const void *y) {
    ll p = *(const ll *)x, q = *(const ll *)y;
    return (p > q) - (p < q);
}

static ll a[200005], b[200005];

int main(void) {
    ll n, m, k;
    if (scanf("%lld %lld %lld", &n, &m, &k) != 3) return 1;
    for (ll i=0; i<n; ++i) if (scanf("%lld", &a[i]) != 1) return 1;
    for (ll j=0; j<m; ++j) if (scanf("%lld", &b[j]) != 1) return 1;

    qsort(a, n, sizeof(ll), cmp);
    qsort(b, m, sizeof(ll), cmp);

    ll i=0, j=0;
    int ans=0;
    while (i<n && j<m) {
        if (b[j] < a[i]-k) ++j;
        else if (b[j] > a[i]+k) ++i;
        else { ++ans; ++i; ++j; }
    }
    printf("%d\n", ans);
    return 0;
}