#include <stdio.h>
int main ()
{
	int n;
	int kq = 0;
	printf("nhap so: ");
	scanf("%d",&n);
	for (int i = 1 ; i<=n; i++){
		kq =kq + pow(i, i);
	}
	printf("tong so mu tu 1 den %d  = %d",n,kq);
	return 0;
}