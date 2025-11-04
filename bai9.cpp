#include <stdio.h>

int main() {
    int arr[] = {1, 5, 2, 3, 2, 5, 1, 2};
    int n = sizeof(arr) / sizeof(arr[0]);

    int max_count = 0;
    int phanTuMax = arr[0];

    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
            }
        }

        if (count > max_count) {
            max_count = count;
            phanTuMax = arr[i];
        }
    }

    printf("Phan tu xuat hien nhieu nhat la: %d\n", phanTuMax);

    return 0;
}