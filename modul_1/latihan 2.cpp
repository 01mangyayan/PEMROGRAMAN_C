#include <stdio.h>

int main() {
    char A[10] = {'S', 'T', 'T', 'M', 'A', 'N', 'D', 'A', 'L', 'A'};
    char C;
    int i, jumlah = 0;

    printf("Masukkan karakter = ");
    scanf(" %c", &C);

    for (i = 0; i < 10; i++) {
        if (A[i] == C) {
            jumlah++;
        }
    }

    if (jumlah > 0) {
        printf("ADA\n");
        printf("%d", jumlah);
    } else {
        printf("TIDAK ADA");
    }

    return 0;
}