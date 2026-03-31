#include <stdio.h>

int main() {
    float c, f;

    printf("Masukkan suhu dalam Celcius: ");
    scanf("%f", &c);

    f = (c * 9/5) + 32;

    printf("Suhu dalam Fahrenheit: %.2f\n", f);

    return 0;
}