#include <stdio.h>

int main() {
    int arr[100], n, i, pos;

    printf("Jumlah data: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Masukkan posisi yang dihapus (0-%d): ", n-1);
    scanf("%d", &pos);

    for (i = pos; i < n-1; i++) {
        arr[i] = arr[i+1];
    }

    n--;

    printf("Array setelah dihapus:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}