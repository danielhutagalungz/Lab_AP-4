#include <iostream>
// #include "clear.h"
// #include <unistd.h>
using namespace std;
int main() {
    system ("cls");

    // Statement goto
    // goto A;
    // C:
    // cout << " anak";
    // goto D;
    // D:
    // cout << " Ilmu";
    // goto E;
    // B:
    // cout << " adalah";
    // goto C;
    // A:
    // cout << "Aku";
    // goto B;
    // F:
    // cout << " USU.";
    // goto SELESAI;
    // E:
    // cout << " Komputer";
    // goto F;
    // SELESAI:
    // cout << endl;

    // menampilkan angka kelipatan 5
    // int i = 40;
    // lipat:
    // if (i%5==0) {
    //     cout << i << " ";
    // } 
    // i--;
    // if (i>=5) {
    //     goto lipat;
    // }
    // cout << endl;

    // Statement while : ngecek kondisi baru dieksekusi
    // int i = 10
    // cout << "\nini while\n";
    // while (i>=1) {
    //     cout << i << ". Lorem" << endl;
    //     i--;
    // }

    // Statement do while : eksekusi dulu baru cek
    int i= 10;
    string ulang;
    // cout << "\nini Do While\n";
    // do {
    //     cout << i << ". Lorem" << endl;
    // } while (i>10);
    // cout << endl;

    cout << "\nini Do While\n";
    do {
        cout << i << ". Lorem" << endl;
        cout << "Mau ulang gak? ";
        cin >> ulang;
    } while (ulang == "ulang");
    cout << endl;

    // Statement for loop : batas perulangan = jelas
    // for (inisialisasi, kondisi, increment/decrement)
    // for (int i = 1; i <= 5; ++i) {
    //     cout << "Hidup Jowoki !\n";
    // }
    // cout << endl;

    // Atribut length() (length dimulai dari 0)
    // string kata;
    // cout << "Masukkan kata : ";
    // cin >> kata;
    // for (int i = 0; i < kata.length(); i++) {
    //     cout << i+1 << ". " << kata[i] << endl;
    // }

    // Nested for (i=baris, j=kolom)
    // for (int i = 1; i <= 7; i++) {
    //     for (int j = 1; j <= i; j++) {
    //         cout << "* ";
    //     }
    //  cout << endl;
    // }

    // Latihan
    // int angka;
    // cout << "masukkan angka : ";
    // cin >> angka;
    // for (int angka = 1; angka <= 10; angka++ ) {
    //     for (int i = 1; i <=  )
    // }
    

}
