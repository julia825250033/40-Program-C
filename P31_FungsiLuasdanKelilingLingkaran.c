#include <stdio.h>

float luas(float r) {
    return 3.14 * r * r;
}

float keliling(float r) {
    return 2 * 3.14 * r;
}

int main() {
    float r;

    printf("Masukkan jari-jari: ");
    scanf("%f", &r);

    printf("Luas: %.2f\n", luas(r));
    printf("Keliling: %.2f\n", keliling(r));

    return 0;
}