#include <iostream>
using namespace std;
int main() {
    system ("cls");
    int x;
    cout << "Masukkan nilai : ";
    cin >> x;

    // IF STATEMENT 
    // Bentuk umum :
    // if (kondisi) {
    // statement 1;
    // statement 2; 
    // ...
    // statement N;
    // }

    if (x > 75) {
        cout << "Anda Lulus" << endl;
    }

    // IF ELSE STATEMENT
    if (x > 75) {
        cout << "Anda Lulus" << endl;
    } else {
        cout << "Anda Tidak Lulus" << endl;
    }

    // IF ELSE IF STATEMENT
    string lampu;
    cout << "Kondisi : ";
    getline (cin, lampu);
    
    if (lampu == "hijau") {
        cout << "Silahkan Jalan" << endl;
    } else if (lampu == "kuning") {
        cout << "Berhati - Hati" << endl;
    } else if (lampu == "merah") {
        cout << "Berhenti" << endl;
    } else {
        cout << "Nilai Invalid !" << endl;
        return 0;
    }

    // NESTED IF STATEMENT 
    if (x > 75) {
        cout << "Anda Lulus" << endl;
        if (x == 100) {
            cout << "Nilai Anda Sempurna" << endl;
        }
    } else {
        cout << "Anda Tidak Lulus" << endl;
    }

    // SWITCH CASE STATEMENT
    switch (x) {
        case 1:
            cout << "Senin" << endl;  // Fungsi break untuk memberhentikan program agar tidak lanjut ketika case tersebut sudah benar
            break;
        case 2:
            cout << "Selasa" << endl;
            break;
        case 3:
            cout << "Rabu" << endl;
            break;
        case 4:
            cout << "Kamis" << endl;
            break;
        case 5:
            cout << "Jumat" << endl;
            break;
        default:
            cout << "Libur" << endl;
            break;
    }

    // SWITCH RANGE 
    switch (x) {
        case 85 ... 100 : cout << "A" << endl; break;
        case 80 ... 84 : cout << "B" << endl; break;
        case 70 ... 79 : cout << "C" << endl; break;
        case 20 ... 69 : cout << "D" << endl; break;
        case 0 ... 19 : cout << "E" << endl; break;
        default : cout << "Nilai Invalid" << endl; break; // default mirip dengan else
    }

    // TERNARY OPERATOR
    string cek = (x % 2 == 0) ? "Genap" : "Ganjil";
    cout << x << " itu adalah bilangan " << cek << endl;
}