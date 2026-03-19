#include <stdio.h>

int main() {
    printf("===== Program Penjumlahan dan Pengurangan Matriks ===== \n");

    int barisA, kolomA, barisB, kolomB;
    int i, j;

    printf("\n== Matriks Pertama ==\n");
    printf("Masukkan ukuran baris matriks A = ");
    scanf("%d", &barisA);
    printf("Masukkan ukuran kolom matriks A = ");
    scanf("%d", &kolomA);

    int matriksA[barisA][kolomA];
    for (i = 0; i < barisA; i++) {
        for (j = 0; j < kolomA; j++) {
            printf("A [%d][%d] = ", i + 1, j + 1);
            scanf("%d", &matriksA[i][j]);
        }
    }

    printf("\n== Matriks Kedua ==");
    printf("\nMasukkan ukuran baris matriks B = ");
    scanf("%d", &barisB);
    printf("Masukkan ukuran kolom matriks B = ");
    scanf("%d", &kolomB);

    int matriksB[barisB][kolomB];
    for (i = 0; i < barisB; i++) {
        for (j = 0; j < kolomB; j++) {
            printf("B [%d][%d] = ", i + 1, j + 1);
            scanf("%d", &matriksB[i][j]);
        }
    }

    if (barisA == barisB && kolomA == kolomB) {

        int matriks_sama = 1;
        for (i = 0; i < barisA; i++) {
            for (j = 0; j < kolomA; j++) {
                if (matriksA[i][j] != matriksB[i][j]) { //tidak sama dengan.
                    matriks_sama = 0;
                    break; //paksa berhenti.
                }
            }
        }

        if (matriks_sama)
            printf("\nUkuran dan elemen-elemen kedua matriks tersebut sama.\n");
        else
            printf("\nKedua matriks memiliki elemen berbeda, berikut penjumlahan dan pengurangannya.\n");

        int penjumlahan[barisA][kolomA], pengurangan[barisA][kolomA];
        for (i = 0; i < barisA; i++) {
            for (j = 0; j < kolomA; j++) {
                penjumlahan[i][j] = matriksA[i][j] + matriksB[i][j];
                pengurangan[i][j] = matriksA[i][j] - matriksB[i][j];
            }
        }

        printf("\n== Penjumlahan Matriks ==\n");
        for (i = 0; i < barisA; i++) {
            for (j = 0; j < kolomA; j++) {
                printf("%d ", penjumlahan[i][j]);
            }
            printf("\n");
        }

        printf("\n== Pengurangan Matriks ==\n");
        for (i = 0; i < barisA; i++) {
            for (j = 0; j < kolomA; j++) {
                printf("%d ", pengurangan[i][j]);
            }
            printf("\n");
        }

    } else {
        printf("\nUkuran kedua matriks tersebut berbeda, tidak dapat dioperasikan.\n");
    }

return 0;
}