#include <stdio.h>

int timSoLonNhat(int arr[], int n) {
    int max = arr[0]; 
    int i;
    for (i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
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

    int max = timSoLonNhat(arr, n);

    printf("So lon nhat trong mang la: %d\n", max);

    return 0;
}

