#include <stdio.h>

int main() {
    float jari, luas;
    float pi = 3.14;

    printf("Masukkan jari-jari: ");
    scanf("%f", &jari);

    luas = pi * jari * jari;

    printf("Luas lingkaran: %.2f\n", luas);

    return 0;
}