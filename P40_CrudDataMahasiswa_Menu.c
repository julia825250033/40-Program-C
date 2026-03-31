#include <stdio.h>

struct Mahasiswa {
    char nama[50];
    int nim;
};

int main() {
    struct Mahasiswa mhs[100];
    int n = 0, pilihan, i;

    do {
        printf("\n1. Tambah\n2. Tampilkan\n3. Keluar\nPilih: ");
        scanf("%d", &pilihan);

        switch(pilihan) {
            case 1:
                printf("Nama: ");
                scanf("%s", mhs[n].nama);
                printf("NIM: ");
                scanf("%d", &mhs[n].nim);
                n++;
                break;

            case 2:
                for (i = 0; i < n; i++) {
                    printf("%s - %d\n", mhs[i].nama, mhs[i].nim);
                }
                break;
        }

    } while (pilihan != 3);

    return 0;
}