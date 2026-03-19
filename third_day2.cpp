#include <stdio.h>

int main() {
    float suhu [7];
    float total_suhu = 0;
    float rata_rata;
    float min, max;

    for(int i = 0; i < 7; i++) {
        printf("Suhu pada hari ke %d = ", i + 1);
        scanf("%f", &suhu[i]);
        total_suhu = total_suhu + suhu[i];
    }
    rata_rata = total_suhu / 7;

    min = max = suhu [0];
    for(int i = 1; i < 7; i++) {
        if(suhu [i] < min) min = suhu [i]; 
        if(suhu [i] > max) max = suhu [i];
    }
    printf("\nRata-rata suhu dalam seminggu = %.2f \n", rata_rata);
    printf("Suhu paling dingin = %.1f \n", min);
    printf("Suhu paling panas = %.1f \n", max);

return 0;
}