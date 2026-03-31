#include <stdio.h>

float tambah(float a, float b) { return a + b; }
float kurang(float a, float b) { return a - b; }
float kali(float a, float b) { return a * b; }
float bagi(float a, float b) { return a / b; }

int main() {
    float a, b;
    char op;

    printf("Masukkan: angka operator angka (contoh: 5 + 3)\n");
    scanf("%f %c %f", &a, &op, &b);

    switch(op) {
        case '+': printf("Hasil: %.2f\n", tambah(a,b)); break;
        case '-': printf("Hasil: %.2f\n", kurang(a,b)); break;
        case '*': printf("Hasil: %.2f\n", kali(a,b)); break;
        case '/': printf("Hasil: %.2f\n", bagi(a,b)); break;
        default: printf("Operator tidak valid\n");
    }

    return 0;
}