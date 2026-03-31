#include <stdio.h>

struct Mahasiswa {
    char nama[50];
    int nim;
    float nilai;
};

int main() {
    struct Mahasiswa mhs;

    printf("Nama: ");
    scanf("%s", mhs.nama);

    printf("NIM: ");
    scanf("%d", &mhs.nim);

    printf("Nilai: ");
    scanf("%f", &mhs.nilai);

    printf("\nData Mahasiswa:\n");
    printf("Nama: %s\nNIM: %d\nNilai: %.2f\n", mhs.nama, mhs.nim, mhs.nilai);

    return 0;
}