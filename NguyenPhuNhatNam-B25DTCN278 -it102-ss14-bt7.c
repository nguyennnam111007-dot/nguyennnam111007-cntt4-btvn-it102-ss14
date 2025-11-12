#include <stdio.h>
#include <stdbool.h>

bool kiemTraSoNguyenTo(int n) {
    int i;
    if (n < 2) {
        return false;
    }
    for (i = 2; i <= n / 2; i++) {
        if (n % i == 0) {
            return false; 
        }
    }
    return true; 
}

int main() {
    int so1, so2;

    printf("Nhap so thu nhat: ");
    scanf("%d", &so1);
    printf("Nhap so thu hai: ");
    scanf("%d", &so2);

    if (kiemTraSoNguyenTo(so1)) {
        printf("%d la so nguyen to.\n", so1);
    } else {
        printf("%d khong phai so nguyen to.\n", so1);
    }

    if (kiemTraSoNguyenTo(so2)) {
        printf("%d la so nguyen to.\n", so2);
    } else {
        printf("%d khong phai so nguyen to.\n", so2);
    }

    return 0;
}

