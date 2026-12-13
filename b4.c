#include <stdio.h>
int main (){
	int a, b;
	printf("nhap 2 so ban muon so sanh:");
	scanf("%d%d", &a, &b);
	if (a>b)
	printf("%d lon hon ",a );
	else if(a<b)
	printf ("%d lon hon ",b);
	else 
	printf("2 so bang nhau");
	return 0;
} 