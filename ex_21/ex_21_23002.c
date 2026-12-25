#include <stdio.h>
#include <math.h>

int main() {
    int n, max_len = 100;
    double x = 1, x_new,  ep = 1e-10;

    scanf("%d", &n);

    for (int i = 1; i <= max_len; i++) {
        x_new = (x + n / x) / 2;
        if (fabs(x_new - x) < ep) {
            printf("%lf\n", x_new);
            return 0;
        }
        x = x_new;
    }
    printf("%lf\n", x);
    return 0;
}