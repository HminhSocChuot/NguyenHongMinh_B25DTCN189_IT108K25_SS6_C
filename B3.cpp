#include <stdio.h>

int main() {
    int n, tong = 0;

    printf("Nhap n = ");
    scanf("%d", &n);
    
    if (n <= 0) {
        printf("n phai la so nguyen duong!\n");
        return 1;
    }

    for (int i = 1; i <= n; i++) {
        tong += i;
    }

    printf("Tong = %d\n", tong);
    
    return 0;
}
