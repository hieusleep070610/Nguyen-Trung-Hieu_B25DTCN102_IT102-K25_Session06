#include <stdio.h>
int main(){
	int n,i;
    do {
        printf("Nhap so 1-10: ");
        scanf("%d", &n);
        if (n < 1 || n > 10) {
            printf("Loi: So vua nhap khong hop le.\n");
        }

    } while (n < 1 || n > 10);

    printf("\nBang cuu chuong cua %d:\n", n);
    for ( i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }

    return 0;
}
