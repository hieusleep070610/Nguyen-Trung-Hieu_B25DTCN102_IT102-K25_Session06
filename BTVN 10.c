#include <stdio.h>

int main() {
    int n; 
    printf("Nhap so: ");
    scanf("%d", &n);
    int swap = n, reverse  = 1;
    while (swap >= 10) {
        swap /= 10;
        reverse  *= 10;
    }
    printf("Cac chu so tu trai sang phai la:\n");
    while (reverse > 0) {
        int tach = n / reverse ;
        printf("%d ", tach);
        n %= reverse ;
		reverse  /= 10;
    }
    printf("\n");
    return 0;
}
