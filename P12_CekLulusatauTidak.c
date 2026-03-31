#include <stdio.h>

int main() {
    int nilai;

    printf("Masukkan nilai: ");
    scanf("%d", &nilai);

    if (nilai >= 75) {
        printf("LULUS\n");
    } else {
        printf("TIDAK LULUS\n");
    }

    return 0;
}