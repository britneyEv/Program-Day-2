#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    printf ("===== Program Game Perhitungan Aritmatika ===== \n");

    int nilai_operand = 1;
    int nilaiBenar, operand_1, operand_2, maximal_operand, hasil;
    int skor = 0;
    int salah = 0; 
    char operasi;

    srand (time(NULL));
    while (nilai_operand <= 9 && salah <= 3) {

        int points = 0;
        if (nilai_operand <= 3) { 
            maximal_operand = 10; 
            points = 5; 
        } 
        else if (nilai_operand <= 6) { 
            maximal_operand = 30; 
            points = 10; 
        } 
        else { 
            maximal_operand = 60; 
            points = 15; 
        }

        int pilih_acak = rand() % 4;
        if (pilih_acak == 0) operasi = '+';
        else if (pilih_acak == 1) operasi = '-';
        else if (pilih_acak == 2) operasi = '*';
        else operasi = '/';

        operand_1 = rand() % maximal_operand + 1;
        operand_2 = rand() % maximal_operand + 1;

        if (operasi == '/') {
            nilaiBenar = operand_1 / operand_2;

        if (operasi == '+') nilaiBenar = operand_1 + operand_2;
        else if (operasi == '-') nilaiBenar = operand_1 - operand_2;
        else if (operasi == '*') nilaiBenar = operand_1 * operand_2;
        else nilaiBenar = operand_1 / operand_2;

        printf ("Soal nomor %d: %d %c %d = ", nilai_operand, operand_1, operasi, operand_2);
        scanf ("%d", &hasil);

        if (hasil == nilaiBenar) {
            printf ("Yeay! Jawaban kamu benar:D (+%d points) \n", points);
            skor += points;
        } else {
            printf ("Jawaban kamu SALAH! Jawaban yang benar = %d \n", nilaiBenar);
            salah++;
        }
        nilai_operand ++;
        }
    printf ("=== Game berakhir! ===\n");
    printf ("Total skor yang diperoleh = %d \n", skor);

    return 0;
    }
}