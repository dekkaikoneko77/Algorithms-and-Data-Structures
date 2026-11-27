#include "stack.h"

int main(void) {
    int C[10] = {};
    int v[7] = {1, 2, 3, 4, 5, 6, 7};
    Stack *stack = init_stack(10);

    // 隣接行列
    int e[7][7] = {{0, 17, 0, 0, 0, 0, 0},
                   {17, 0, 21, 7, 0, 0, 0},
                   {0, 21, 0, 13, 5, 0, 0},
                   {0, 7, 13, 0, 0, 5, 0},
                   {0, 0, 5, 0, 0, 16, 22},
                   {0, 0, 0, 5, 0, 16, 25},
                   {0, 0, 0, 0, 22, 25, 0}};

    // 始点
    int s = 6;

    // 始点と隣接する頂点をプッシュ
    for (int i = 6; i >= 0; i--) {
        if (e[s][i] != 0) {
            push(stack, i + 1);
        }
    }
    C[s] = 1;
    print(stack);

    while (!is_empty(stack)) {
        // スタックが空でない場合
        // スタックから取り出した頂点をv[k]とする
        int k = pop(stack) - 1;
        if (C[k] == 0) {
            C[k] = 1;  // 頂点v[k]を調査済みにする
            // v[k] のすべての隣接頂点v[h] について以下を実行する;
            for (int i = 6; i >= 0; i--) {
                if (e[k][i] != 0) {
                    if (C[i] == 0) {
                        push(stack, i + 1);
                    }
                }
            }
        }
        print(stack);
    }

    return 0;
}