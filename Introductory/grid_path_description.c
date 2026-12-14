//=======================================================================
// Copyright (C) 2026 Michel Torres.
//
// File: grid_path_description.c
//
// Link: https://cses.fi/problemset/task/1625
//=======================================================================

#include <stdio.h>
#include <stdbool.h>

#define MAX 88418
#define LEN 7

char d[MAX];
bool vis[LEN][LEN];

int ans=0;

bool ept(int i, int j) {
    return i>=0&&i<LEN&&j>=0&&j<LEN&&!vis[i][j];
}

void dfs(int i, int j, int a) {
    if(i==LEN-1&&j==0) {
        if(a==(LEN*LEN-1)) ++ans;
        return;
    }
    vis[i][j]=1;
    if(d[a]=='?'||d[a]=='L') {
        if(j&&!vis[i][j-1]) {
            //pruning
            if(!(!ept(i, j-2)&&ept(i-1, j-1)&&ept(i+1, j-1)))
                dfs(i, j-1, a+1);
        }
    }
    if(d[a]=='?'||d[a]=='R') {
        if(j<LEN-1&&!vis[i][j+1]) {
            //pruning
            if(!(!ept(i, j+2)&&ept(i-1, j+1)&&ept(i+1, j+1)))
                dfs(i, j+1, a+1);
        }
    }
    if(d[a]=='?'||d[a]=='U') {
        if(i&&!vis[i-1][j]) {
            //pruning
            if(!(!ept(i-2, j)&&ept(i-1, j-1)&&ept(i-1, j+1)))
                dfs(i-1, j, a+1);
        }
    }
    if(d[a]=='?'||d[a]=='D') {
        if(i<LEN-1&&!vis[i+1][j]) {
            //pruning
            if(!(!ept(i+2, j)&&ept(i+1, j-1)&&ept(i+1, j+1)))
               dfs(i+1, j, a+1);
        }
    }
    vis[i][j]=0;
}

void read_input(char s[MAX]) {
    int c=0, i=0;
    while ((c = getchar()) != EOF && (c!='U' && c!='D' && c!='R' && c!='L' && c!='?'));
    while (c=='U' || c=='D' || c=='R' || c=='L' || c=='?') {
        s[i] = c; i++;
        c = getchar();
    }
    if (c != EOF) ungetc(c, stdin);
    s[i] = '\0';
}

int main(void) {
    read_input(d);
    dfs(0, 0, 0);
    printf("%d\n", ans);
    return 0;
}
