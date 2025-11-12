#include <stdio.h>

long long giaiThua(int n) {
    long long ketqua = 1;
    int i;
    if (n < 0) {
        return -1; 
    }
    for (i = 1; i <= n; i++) {
        ketqua *= i;
    }
    return ketqua;
}

int main() {
    int n;

    printf("Nhap mot so nguyen n: ");
    scanf("%d", &n);

    long long kq = giaiThua(n);

    if (kq == -1) {
        printf("Khong tinh duoc giai thua cua so am.\n");
    } else {
        printf("%d! = %lld\n", n, kq);
    }

    return 0;
}

