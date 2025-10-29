#include <stdio.h>
int main (){
	int a,b;
	int Phan_Du;
	printf("Nhap so a:");
	scanf("%d",&a);
	printf("Nhap so b:");
	scanf("%d",&b);
	if( a <= 0 || b <=0){
		printf("So khong hop le");
	}
	int c = a, d = b;
	while(d!=0){
	    Phan_Du = c % d;
		c = d;
		d = Phan_Du;
	}
	printf("UCLN cua %d va %d la %d",a,b,c);
	return 0;
	
}
