#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x, y;

    printf("Masukkan x dan y: ");
    scanf("%d %d", &x, &y);

    swap(&x, &y);

    printf("Setelah swap: x=%d, y=%d\n", x, y);

    return 0;
}