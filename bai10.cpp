#include <stdio.h>

int main() {
    int arr[] = {1, 5, 2, 3, 2, 5, 1, 2};
    int n = sizeof(arr) / sizeof(arr[0]);

    int dem[n]; // Mảng đếm số lần xuất hiện
    for (int i = 0; i < n; i++) {
        dem[i] = 0;
        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                dem[i]++;
            }
        }
    }

    int max = dem[0];
    for (int i = 1; i < n; i++) {
        if (dem[i] > max) {
            max = dem[i];
        }
    }

    printf("Cac phan tu xuat hien nhieu nhat la: ");
    for (int i = 0; i < n; i++) {
        if (dem[i] == max) {
            int daIn = 0;
            for (int j = 0; j < i; j++) {
                if (arr[i] == arr[j]) {
                    daIn = 1;
                    break;
                }
            }
            if (!daIn) {
                printf("%d ", arr[i]);
            }
        }
    }

    printf("\n");

    return 0;
}