#include <stdio.h>
int main(){
	float firstNumber, secondNumber;
	int choice;
	printf("Nhap so first:");
	scanf("%f",&firstNumber);
	printf("Nhap so second:");
	scanf("%f",&secondNumber);
	do{
		printf("-----Mend-----\n");
		printf("1.Tong 2 so\n");
		printf("2.Hieu 2 so\n");
		printf("3.Tich 2 so\n");
		printf("4.Thuong 2 so\n");
		printf("5.Thoat\n");
		printf("Lua chon cua ban la:\n");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				printf("Tong = %f\n",firstNumber+secondNumber);
				break;
			case 2:
				printf("Hieu = %f\n",firstNumber-secondNumber);
				break;
			case 3:
				printf("Tich = %.2f\n",firstNumber*secondNumber);
				break;
			case 4:
				if(firstNumber == 0){
					printf("Vo li");
				}else{
					printf("Thuong = %.2f\n,",firstNumber/secondNumber);
				}
			break;
			case 5:
				printf("Ket thuc chuong trinh");
				break;
			default:
				printf("khong hop le");
		}
	}while(choice!=5);
	return 0;
}
