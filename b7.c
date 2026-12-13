#include <stdio.h>

double tinhSin(double x) {
    double tong = 0;
    double tu = x;
    double mau = 1;
    int dau = 1;

    for (int i = 1; i <= 21; i += 2) {
        tong = tong + -dau * tu / mau;

        tu = tu * x * x;
        mau = mau * ((i-1) + 1) * ((i-1) + 2);
        dau = -dau;
    }

    return tong;
}

int main() {
    double x;

    printf("Nhap x : ");
    scanf("%lf", &x);

    printf("Tong = %.4lf", tinhSin(x));

    return 0;
}