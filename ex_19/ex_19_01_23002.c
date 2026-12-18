#include <stdio.h>

int Matrix_Chain(int i, int j, int R[], int C[]) {
    if (i == j) {
        return 0;
    } else {
        int min = 2147483647; // 最小計算回数を初期化
        for (int k = i; k <= j - 1; k = k + 1) { // 分割点をずらしながら検証するループ
            int m = Matrix_Chain(i, k, R, C) + Matrix_Chain(k + 1, j, R, C) + R[i] * C[k] * C[j];
            // 以前の最小計算回数より小さいか
            if (m < min) {
                min = m;
            }
        }
        return min;
    }
}
//Matrix_Chain(1, n)と指定して実行

int main() {
    int n = 4;
    int R[5] = {0, 20, 2, 30, 5}; // 行数の配列
    int C[5] = {0, 2, 30, 5, 25}; // 列数の配列
    int result = Matrix_Chain(1, n, R, C);
    printf("%d\n", result);
    return 0;
}