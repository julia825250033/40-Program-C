#include <stdio.h>

int main() {
    int tahunLahir, umur;
    int tahunSekarang = 2026;

    printf("Masukkan tahun lahir: ");
    scanf("%d", &tahunLahir);

    umur = tahunSekarang - tahunLahir;

    printf("Umur Anda: %d tahun\n", umur);

    return 0;
}