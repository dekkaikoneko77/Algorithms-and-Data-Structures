#include <stdio.h>

int main() {
    int n = 4;
    int r[5] = {0, 20, 2, 30, 5}; // 行数の配列
    int c[5] = {0, 2, 30, 5, 25}; // 列数の配列
    int M[5][5]; // 計算回数を格納する配列

    for (int i = 1; i <= n; i = i + 1) {
        M[i][i] = 0;
    }
    for (int w = 1; w <= n - 1; w = w + 1) { // wはiとjの間隔を表す
        for (int i = 1; i <= n - w; i = i + 1) {
            int j = i + w;
            M[i][j] = 2147483647;
            for (int k = i; k <= j - 1; k = k + 1) {
                int m = M[i][k] + M[k + 1][j] + r[i] * c[k] * c[j];
                if (m < M[i][j]) {
                    M[i][j] = m;
                }
            }
        }
    }
    for (int i = 1; i <= n; i = i + 1) {
        for (int j = 1; j <= i - 1; j = j + 1) {
            printf("x ");
        }
        for (int j = i; j <= n; j = j + 1) {
            printf("%d ", M[i][j]);
        }
        printf("\n");
    }
}