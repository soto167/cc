#include <stdio.h>
int main (){
	int n;
	int s=0;
	printf("nhap so ban muon kiet tra:");
	scanf("%d",&n);
	if(n<2){
		printf("la so nguyen to");
		}else{
			for (int i=1;i <=n;i++){
				if (n % i ==0 ){
					s++;
				}
			}
			if(s== 2){
				printf("%d la so nguyen to",n);
			}else
			printf("%d khong phai la so nguyen to",n);
	}
    return 0;
}