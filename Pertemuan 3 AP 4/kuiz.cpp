#include <iostream>
#include <stdio.h>
using namespace std;
int main() {
    system ("cls");
    // int a = 7, b = 2;
    // cout << a/b << " " << (float)a/b;
    // return 0;

    // int x = 5;
    // printf ("%d", x++);
    // printf ("%d", ++x);
    // return 0;

    // int x = 10, count = 0;
    // while(x > 0) {
    //     x /= 2;
    //     count++;
    // }
    // printf ("%d", count);
    // return 0;


    int a = 4, b = 6, c = 8;
    if (a < b && b < c || c < a) {
        printf ("TRUE");
    } 
    else {
        printf ("FALSE");
    }
    return 0;
}

