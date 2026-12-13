#include <stdio.h>

int main() {
    double x, tong = 0;

    for (int i = 1; i <= 10; i++) {
        printf("Nhap x%d: ", i);
        scanf("%lf", &x);

        tong = tong + x * x;
    }

    printf("Tong S = %lf\n", tong);

    return 0;
}