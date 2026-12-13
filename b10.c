#include <stdio.h>
int main ()
{
	double n, x;
    double kq = 1;
	printf("nhap x: ");
	scanf("%lf",&x);
	printf("nhap n:");
	scanf("%lf",&n);
	for (int i = 1 ; i<=n; i++){
		kq =kq + pow(x, i)/i;
	}
	printf("tong so mu tu 1 den %.0lf  = %lf",n,kq);
	return 0;
}