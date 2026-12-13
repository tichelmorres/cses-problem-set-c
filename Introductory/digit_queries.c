//=======================================================================
// Copyright (C) 2026 Michel Torres.
//
// File: digit_queries.c
//
// Link: https://cses.fi/problemset/task/2431
//=======================================================================

#include <stdio.h>

typedef long long ll;

// calculate a^b using binary exponentiation
ll power(ll a, ll b)
{
    // b = 0 --> ans = 1
    ll ans = 1;
    while (b > 0) {
        // Odd b: (a^b) = (a * (a^(b–1)/2)^2)
        if (b & 1) {
            ans = (ans * a);
        }

        // Even b: (a^b) = ((a^2)^(b/2))
        a = (a * a);
        b >>= 1;
    }
    return ans;
}

int main(void) {
    ll q=0, k=0;
    if(scanf(" %lld", &q)!=1) return 1;

    while(q--) {
        if(scanf(" %lld", &k)!=1) return 1;
        ll digits = 1;
        ll base = 9;

        while (k - digits * base > 0) {
            k -= digits * base;
            base *= 10;
            digits++;
        }
        ll index = k % digits;

        ll ans = power(10, (digits - 1)) + (k - 1) / digits;

        ans %= 10;
        if (index != 0) ans = ans / power(10, digits - index);
        printf("%lld\n", ans);
    }

    return 0;
}
