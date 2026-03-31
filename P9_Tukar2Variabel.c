#include <stdio.h>

int main() {
    int a, b, temp;

    printf("Masukkan nilai a: ");
    scanf("%d", &a);

    printf("Masukkan nilai b: ");
    scanf("%d", &b);

    // Tukar
    temp = a;
    a = b;
    b = temp;

    printf("Setelah ditukar:\n");
    printf("a = %d, b = %d\n", a, b);

    return 0;
}