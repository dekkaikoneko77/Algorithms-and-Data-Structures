#include <stdio.h>

int str_len(char str[]) {
    int len = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        len++;
    }
    return len;
}

int main() {
    int i, j, m, n;
    char α;
    char T[100], P[100];
    int S[256]; // ASCII文字の種類数に対応する配列
    

    // テキストとパターンの入力
    scanf("%s", T);
    scanf("%s", P);

    // テキストとパターンの長さを取得
    n = str_len(T);
    m = str_len(P);

    for (i = 0; i < n; i++) { // テキスト中のすべての文字についてSの値をmに初期
        S[T[i]] = m; // T[i] = α
    }
    for (i = 0; i < m - 1; i = i + 1) {
        S[P[i]] = m - 1 - i;
    }
    i = 0; 
    while (i < n - m + 1) {
        j = m - 1;
        α = T[i + j]; 
        while ((j >= 0) && (T[i + j] == P[j])) {
            j = j - 1;
        }
        if (j == -1) {
            printf("%d\n", i);
            return 0;
        } else {
            i = i + S[α];
            printf("%d\n", i);
        }
    }
    printf("-1\n");

    return 0;
}
