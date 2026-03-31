#include <stdio.h>

long long faktorial(int n) {
    int i;
    long long hasil = 1;

    for (i = 1; i <= n; i++) {
        hasil *= i;
    }

    return hasil;
}

int main() {
    int n;

    printf("Masukkan angka: ");
    scanf("%d", &n);

    printf("Faktorial: %lld\n", faktorial(n));

    return 0;
}