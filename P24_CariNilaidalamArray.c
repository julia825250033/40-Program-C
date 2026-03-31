#include <stdio.h>

int main() {
    int arr[100], n, i, cari, ketemu = 0;

    printf("Jumlah data: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Masukkan nilai yang dicari: ");
    scanf("%d", &cari);

    for (i = 0; i < n; i++) {
        if (arr[i] == cari) {
            printf("Ditemukan di index %d\n", i);
            ketemu = 1;
        }
    }

    if (!ketemu) {
        printf("Tidak ditemukan\n");
    }

    return 0;
}