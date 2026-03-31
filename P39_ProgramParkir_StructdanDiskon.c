#include <stdio.h>

struct Parkir {
    char plat[20];
    int jamMasuk;
    int jamKeluar;
    int lama;
    float biaya;
};

int main() {
    struct Parkir p;

    printf("Plat nomor: ");
    scanf("%s", p.plat);

    printf("Jam masuk: ");
    scanf("%d", &p.jamMasuk);

    printf("Jam keluar: ");
    scanf("%d", &p.jamKeluar);

    p.lama = p.jamKeluar - p.jamMasuk;
    p.biaya = p.lama * 3000;

    if (p.lama > 5) {
        p.biaya *= 0.9; // diskon 10%
        printf("Mendapat diskon 10%%\n");
    }

    printf("Total biaya: %.2f\n", p.biaya);

    return 0;
}