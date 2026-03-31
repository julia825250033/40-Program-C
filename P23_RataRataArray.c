#include <stdio.h>

int main() {
    int arr[100], n, i;
    float total = 0;

    printf("Masukkan jumlah data: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        total += arr[i];
    }

    printf("Rata-rata: %.2f\n", total / n);

    return 0;
}