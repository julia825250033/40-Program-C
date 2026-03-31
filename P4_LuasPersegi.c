#include <stdio.h>

int main() {
    int sisi, luas;

    printf("Masukkan sisi persegi: ");
    scanf("%d", &sisi);

    luas = sisi * sisi;

    printf("Luas persegi: %d\n", luas);

    return 0;
}