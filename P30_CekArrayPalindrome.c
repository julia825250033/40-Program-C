#include <stdio.h>

int main() {
    int arr[100], n, i, isPalin = 1;

    printf("Jumlah data: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n/2; i++) {
        if (arr[i] != arr[n-i-1]) {
            isPalin = 0;
            break;
        }
    }

    if (isPalin)
        printf("Array Palindrome\n");
    else
        printf("Bukan Palindrome\n");

    return 0;
}