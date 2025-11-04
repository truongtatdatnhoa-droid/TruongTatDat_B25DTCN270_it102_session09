#include <stdio.h>

int laSoNguyenTo(int x) {
    if (x < 2) return 0;
    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) return 0;
    }
    return 1;
}

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];
    int tong = 0;

    printf("\n");
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);

        if (laSoNguyenTo(arr[i])) {
            tong += arr[i];
        }
    }

    printf("\nTong cac so nguyen to = %d\n", tong);

    return 0;
}