#include <iostream>
using namespace std;

void sapa (string nama) {
    cout << "Halo, apa kabro " << nama << "! Selamat belajar C++" << endl;
}

int main() {
    system ("cls");
    string namaPengguna = "Daniel";
    sapa(namaPengguna);
    return 0;
}