#include <stdio.h>

int main() {
    int a, b,Phan_Du;
    printf("Nhap so a: ");
    scanf("%d", &a);
    printf("Nhap so b: ");
    scanf("%d", &b);
    if (a <= 0 || b <= 0) {
        printf("Loi\n");
        return 0;
    }
    int c = a;
    int d = b;
    while (b != 0) {
        Phan_Du = a % b;
        a = b;
        b = Phan_Du;
    }
    int bcnn = (c * d) / a;

    printf("BCNN cua %d va %d la: %d\n", c, d, bcnn);

    return 0;
}
