#include <iostream>
#include <conio.h> // getch(), getche(), putchar()
using namespace std;
int main() {
    system ("cls"); // clearscreen
    string nama,nim, waktu;
    char kom, jenis_kelamin;
    float ipk;

    cout << "Hello Sayank\n";

    // cin >> nama;
    // cout << nama;

    cout <<"Masukkan Nama : ";
    getline(cin, nama);
    cout <<"Masukkan Kom : ";
    cin >> kom;
    cout <<"Masukkan NIM : ";
    cin >> nim;
    cout <<"Masukkan IPK : ";
    cin >> ipk;
    cout <<"Masukkan jenis kelamin (L/P) : ";
    jenis_kelamin = getche(); // ga perlu enter, menampilkan satu karakter ke output

    cout << endl; // cout << ("\n")

    cout << "Nama : " << nama << endl;
    cout << "Kom : " << kom << endl;
    cout << "NIM : " << nim << endl;
    cout << "IPK : " << ipk << endl;
    cout << "Jenis kelamin : ";
    putchar(jenis_kelamin); 

    cout << ("\n");

    cout << "\nMasukkan waktu : ";
    cin >> waktu;
    cout << "\nSelamat " << waktu << ", " << nama;

    getch(); // agar program tidak langsung selesai, hanya satu karakter
}