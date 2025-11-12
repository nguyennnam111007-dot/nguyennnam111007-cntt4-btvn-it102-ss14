#include <stdio.h>

void inMang(int arr[], int n) {
    int i;
    printf("Cac phan tu trong mang la: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int n, i;

    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n]; 

    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    inMang(arr, n);

    return 0;
}

