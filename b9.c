#include <stdio.h>

int main() {
    double x, tong = 0;

    for (int i = 1; i <= 10; i++) {
        printf("Nhap x%d: ", i);
        scanf("%.0lf", &x);

        tong = tong + pow(i,i);
    }

    printf("Tong S = %.0lf\n", tong);

    return 0;
}