#include <stdio.h>

int main() {
    printf("===== Program Jumlah Bilangan Ganjil Positif Pertama ===== \n");

    int n, i, j, hasilnya, bil_ganjil;

    printf("Masukkan banyaknya n ganjil = ");
    scanf("%d", &n);

    if (n > 0) {
        printf("== Pembuktian ==\n");

        for (i = 1; i <= n; i++) {
            hasilnya = 0;
            printf ("n = %d, jadi ", i);

            for (j = 1; j <= i; j++) {
                bil_ganjil = 2 * j - 1;
                hasilnya += bil_ganjil;

                printf ("%d", bil_ganjil);
                if (j < i) {
                    printf (" + ");
                }
            }
            printf(" = %d \n", hasilnya);
        }
        printf("n^2 = %d \n", hasilnya);

    } else {
        printf("Tidak dapat menghasilkan bilangan ganjil! \n");
    } 

    return 0;
}