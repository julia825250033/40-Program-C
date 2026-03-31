#include <stdio.h>

int main() {
    int a, b;

    printf("Masukkan angka pertama: ");
    scanf("%d", &a);

    printf("Masukkan angka kedua: ");
    scanf("%d", &b);

    if (a > b) {
        printf("Angka terbesar: %d\n", a);
    } else {
        printf("Angka terbesar: %d\n", b);
    }

    return 0;
}