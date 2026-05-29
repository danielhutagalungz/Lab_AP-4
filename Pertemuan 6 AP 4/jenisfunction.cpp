#include <iostream>
using namespace std;

// Fungsi tanpa nilai balikan (Prosedur)
void pesan () {
    cout << "Welcome to Mobile Lejen" << endl;
}

// Fungsi dengan nilai balikan
int tambah (int a, int b) {
    return a + b;
}

int kali (int a, int b) {
    return a * b;
}

// Fungsi overload
int kali (int a, int b, int c) {    
    return a * b * c;
}

float kali (float a, float b) {
    return a * b;
}

// Fungsi rekursif
long faktorial (int x) {
    if (x == 0 || x == 1) {
        return 1;
    } else {
        return x * faktorial (x-1);
    }
}

int main() {
    system ("cls");
    int x = 7, y = 3, z = 2;

    // Fungsi void 
    pesan ();

    // Fungsi balikan 
    int hasilTambah = tambah (x,y);
    cout << "Hasil Tambah = " << hasilTambah << endl;
    
    cout << tambah (x,y) << endl;

    // Fungsi overload
    int hasilKali = kali(x, y);
    cout << "Hasil kali (int 2) = " << hasilKali << endl;
    
    int hasilKali3 = kali (x, y, z);
    cout << "Hasil kali (int 3) = " << hasilKali3 << endl;

    float hasilKaliFloat = kali (2.5f, 3.1f);
    cout << "Hasil kali pecahan = " << hasilKaliFloat << endl;

    // Fungsi Rekursif
    int hasilFaktorial = faktorial (x);
    cout << "Faktorial x = " << hasilFaktorial << endl;
}