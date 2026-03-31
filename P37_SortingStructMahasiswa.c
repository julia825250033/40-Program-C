#include <stdio.h>

struct Mahasiswa {
    char nama[50];
    int nim;
    float nilai;
};

int main() {
    struct Mahasiswa mhs[100], temp;
    int n, i, j;

    printf("Jumlah mahasiswa: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Nama: ");
        scanf("%s", mhs[i].nama);
        printf("NIM: ");
        scanf("%d", &mhs[i].nim);
        printf("Nilai: ");
        scanf("%f", &mhs[i].nilai);
    }

    for (i = 0; i < n-1; i++) {
        for (j = 0; j < n-i-1; j++) {
            if (mhs[j].nilai > mhs[j+1].nilai) {
                temp = mhs[j];
                mhs[j] = mhs[j+1];
                mhs[j+1] = temp;
            }
        }
    }

    printf("\nSetelah sorting:\n");
    for (i = 0; i < n; i++) {
        printf("%s %d %.2f\n", mhs[i].nama, mhs[i].nim, mhs[i].nilai);
    }

    return 0;
}