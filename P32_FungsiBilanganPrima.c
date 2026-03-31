#include <stdio.h>

int isPrima(int n) {
    int i;

    if (n <= 1) return 0;

    for (i = 2; i <= n/2; i++) {
        if (n % i == 0)
            return 0;
    }

    return 1;
}

int main() {
    int n;

    printf("Masukkan angka: ");
    scanf("%d", &n);

    if (isPrima(n))
        printf("Bilangan Prima\n");
    else
        printf("Bukan Prima\n");

    return 0;
}