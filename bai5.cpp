#include <stdio.h>

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];
    int chan[n], le[n];
    int dem_chan = 0, dem_le = 0;

    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);

        if (arr[i] % 2 == 0) {
            chan[dem_chan++] = arr[i];
        } else {
            le[dem_le++] = arr[i];
        }
    }

    printf("\nCac so chan trong mang la: ");
    for (int i = 0; i < dem_chan; i++) {
        printf("%d ", chan[i]);
    }

    printf("\nCac so le trong mang la: ");
    for (int i = 0; i < dem_le; i++) {
        printf("%d ", le[i]);
    }

    printf("\n\nTong so chan = %d", dem_chan);
    printf("\nTong so le = %d\n", dem_le);

    return 0;
}