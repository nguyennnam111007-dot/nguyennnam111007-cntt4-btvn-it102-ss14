#include <stdio.h>
#include <stdbool.h> 

bool kiemTraSoHoanHao(int n) {
    int tong = 0;
    int i;
    for (i = 1; i < n; i++) { 
        if (n % i == 0) {
            tong += i;
        }
    }
    if (tong == n) {
        return true;
    } else {
        return false;
    }
}

int main() {
    int so1, so2;

    printf("Nhap so thu nhat: ");
    scanf("%d", &so1);
    printf("Nhap so thu hai: ");
    scanf("%d", &so2);

    if (kiemTraSoHoanHao(so1)) {
        printf("%d la so hoan hao.\n", so1);
    } else {
        printf("%d khong phai so hoan hao.\n", so1);
    }

    if (kiemTraSoHoanHao(so2)) {
        printf("%d la so hoan hao.\n", so2);
    } else {
        printf("%d khong phai so hoan hao.\n", so2);
    }

    return 0;
}

