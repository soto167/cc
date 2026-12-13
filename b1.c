#include <stdio.h>
int main ()
{
	int n;
	int kq = 1;
	printf("nhap so: ");
	scanf("%d",&n);
	for (int i = 1 ; i<=n; i++){
		kq = kq * i;
	}
	printf("%d!= %d",n,kq);
	return 0;
}