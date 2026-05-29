#include <stdio.h>
int main() {
    system ("cls");
    float berat,bmi,tinggi;
    printf ("Masukkan berat badan anda (kg) : ");
    scanf ("%f", &berat);
    printf ("Masukkan tinggi badan anda (m) : ");
    scanf ("%f", &tinggi);

    bmi = berat/(tinggi*tinggi);
    
    printf ("\n");

    if (bmi < 18.5) {
        printf ("Berat badan anda kurang\n");
    } else if ((18.5 <= bmi) && (bmi < 25)) {
        printf ("Berat badan anda normal\n");
    } else if ((25 <= bmi) && (bmi < 30)) {
        printf ("Berat badan anda berlebih\n");
    } else if (bmi>=30) {
        printf ("Berat badan anda obesitas\n"); 
    }

    printf ("\n");

    system ("pause");
}