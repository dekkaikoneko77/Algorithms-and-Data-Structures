#include <stdio.h>

int min(int a, int b) {
    if (a < b) {
        return a;
    }
    return b;    
}

int main(void) {
    int i, j, s, k, S[8] = {}, n = 7;

    int v[8] = {0, 1, 2, 3, 4, 5, 6, 7};

    int e[7][7] = {{0, 17, 0, 0, 0, 0, 0},
                   {17, 0, 21, 7, 0, 0, 0},
                   {0, 21, 0, 13, 5, 0, 0},
                   {0, 7, 13, 0, 0, 5, 0},
                   {0, 0, 5, 0, 0, 16, 22},
                   {0, 0, 0, 5, 0, 16, 25},
                   {0, 0, 0, 0, 22, 25, 0}};
    int D[8];

    for (i = 1; i <= n; i = i + 1) {
        D[i] = 2147483647;
    }
    s = 1;
    D[s] = 0;
    S[s] = 1;
    for (i = 1; i <= n; i = i + 1) {
        // S に含まれない頂点の中から，配列 D の値が最小の頂点 v[k] を求める
        k = 0;
        for (j = 1; j <= n; j = j + 1) {
            if ((S[j] == 0) && (D[j] != 2147483647)) {
                if ((k == 0) || (D[j] < D[k])) {
                    k = j;
                }
            }
        }
        printf("%d\n", k);

        // 頂点 v[k] を S に追加する
        S[k] = 1;
        for (j = 1; j <= n; j = j + 1) {
            if (S[j] == 1) {
                printf("%d ", v[j]);
            }            
        }
        printf("\n");

        for (j = 1; j <= n; j = j + 1) {
            if ((e[v[j]][v[k]] != 0) && (S[j] == 0)) {
                D[j] = min(D[j], D[k] + e[k][j]);
            }
        }

        for (j = 1; j <= n; j = j + 1) {
            if (D[j] == 2147483647) {
                printf("x ");
            } else {
                printf("%d ", D[j]);
            }
        }
        printf("\n");
    }
}
