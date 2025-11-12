#include <stdio.h>

void nhapMang(int a[], int *n) {
    int i;
    printf("Nhap so phan tu: ");
    scanf("%d", n);
    for (i = 0; i < *n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
}

void inMang(int a[], int n) {
    int i;
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
}

void themPhanTu(int a[], int *n, int vt, int value) {
    int i;
    for (i = *n; i > vt; i--)
        a[i] = a[i - 1];
    a[vt] = value;
    (*n)++;
}

void suaPhanTu(int a[], int vt, int value) {
    a[vt] = value;
}

void xoaPhanTu(int a[], int *n, int vt) {
    int i;
    for (i = vt; i < *n - 1; i++)
        a[i] = a[i + 1];
    (*n)--;
}

void sapXepTang(int a[], int n) {
    int i, j, temp;
    for (i = 0; i < n - 1; i++)
        for (j = i + 1; j < n; j++)
            if (a[i] > a[j]) {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
}

void sapXepGiam(int a[], int n) {
    int i, j, temp;
    for (i = 0; i < n - 1; i++)
        for (j = i + 1; j < n; j++)
            if (a[i] < a[j]) {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
}

int timKiemTuyenTinh(int a[], int n, int x) {
    int i;
    for (i = 0; i < n; i++)
        if (a[i] == x)
            return i;
    return -1;
}

int timKiemNhiPhan(int a[], int n, int x) {
    int l = 0, r = n - 1, mid;
    while (l <= r) {
        mid = (l + r) / 2;
        if (a[mid] == x)
            return mid;
        else if (a[mid] < x)
            l = mid + 1;
        else
            r = mid - 1;
    }
    return -1;
}

int main() {
    int a[100], n = 0, choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap mang\n");
        printf("2. In mang\n");
        printf("3. Them phan tu\n");
        printf("4. Sua phan tu\n");
        printf("5. Xoa phan tu\n");
        printf("6. Sap xep\n");
        printf("7. Tim kiem\n");
        printf("8. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        if (choice == 1)
            nhapMang(a, &n);
        else if (choice == 2)
            inMang(a, n);
        else if (choice == 3) {
            int vt, val;
            printf("Nhap vi tri: "); scanf("%d", &vt);
            printf("Nhap gia tri: "); scanf("%d", &val);
            themPhanTu(a, &n, vt, val);
        } else if (choice == 4) {
            int vt, val;
            printf("Nhap vi tri: "); scanf("%d", &vt);
            printf("Nhap gia tri moi: "); scanf("%d", &val);
            suaPhanTu(a, vt, val);
        } else if (choice == 5) {
            int vt;
            printf("Nhap vi tri xoa: "); scanf("%d", &vt);
            xoaPhanTu(a, &n, vt);
        } else if (choice == 6) {
            int k;
            printf("1. Tang dan\n2. Giam dan\nNhap lua chon: ");
            scanf("%d", &k);
            if (k == 1) sapXepTang(a, n);
            else sapXepGiam(a, n);
        } else if (choice == 7) {
            int k, x, pos;
            printf("1. Tuyen tinh\n2. Nhi phan\nNhap lua chon: ");
            scanf("%d", &k);
            printf("Nhap gia tri can tim: "); scanf("%d", &x);
            if (k == 1) pos = timKiemTuyenTinh(a, n, x);
            else pos = timKiemNhiPhan(a, n, x);
            if (pos == -1) printf("Khong tim thay!\n");
            else printf("Tim thay tai vi tri %d\n", pos);
        } else if (choice == 8)
            printf("Thoat chuong trinh!\n");
        else
            printf("Lua chon khong hop le!\n");

    } while (choice != 8);

    return 0;
}

