//=======================================================================
// Copyright (C) 2026 Michel Torres.
//
// File: string_reorder.c
//
// Link: https://cses.fi/problemset/task/1743
//=======================================================================

#include <stdio.h>

#define MAX 1000001

void read_input(char s[MAX]) {
    int c=0, i=0;
    while ((c = getchar()) != EOF && (c<65 || c>90));
    while (c>=65 && c<=90) {
        s[i] = c; i++;
        c = getchar();
    }
    if (c != EOF) ungetc(c, stdin);
    s[i] = '\0';
}

int main(void) {
    static char s[MAX], out[MAX];
    read_input(s);

    int cnt[26] = {0}, n = 0;
    for (; s[n]; ++n) cnt[s[n]-'A']++;

    for (int k = 0; k < 26; ++k) {
        if (2*cnt[k] > n+1) {
            printf("-1\n");
            return 0;
        }
    }

    int last = -1;
    for (int i = 0; i < n; ++i) {
        int remaining = n - i;
        int pick = -1;

        for (int k = 0; k < 26; ++k) {
            if (2*cnt[k] == remaining+1) { pick = k; break; }
        }
        if (pick == -1) {
            for (int k = 0; k < 26; ++k) {
                if (cnt[k] > 0 && k != last) { pick = k; break; }
            }
        }

        out[i] = 'A' + pick;
        cnt[pick]--;
        last = pick;
    }
    out[n] = '\0';
    printf("%s\n", out);
    return 0;
}
