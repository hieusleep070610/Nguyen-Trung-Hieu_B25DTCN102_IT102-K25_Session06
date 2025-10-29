#include <stdio.h>
int main() {
    int N,i;
    int sum = 0;
    printf("Nhap mot so nguyen duong N: ");
    scanf("%d", &N);
    if (N <= 0) {
        printf("Loi ");
        return 0;
    }
    for ( i = 1; i <= N; i++) {
        sum += i;
    }
    printf("Tong cac so tu 1 den %d la: %d\n", N, sum);
    return 0;
}
