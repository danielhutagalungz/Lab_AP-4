#include <stdio.h>
int main() {
    system ("cls");
    const float phi = 3.14;
    float volume,luas;
    int r = 5;
    luas = 4 * phi * r * r;
    volume = 4/3 * phi * r * r * r;
    printf ("Luas permukaan bola = %f\n", luas);
    printf ("Volume bola = %f\n", volume);
}