#include <iostream> // header untuk menerima input dan menampilkan output
using namespace std; // mempermudah penggunaan fitur standar c++ tanpa menuliskan std:: berulang kali
int main()  { // sebagai  titik awal program
    system ("cls"); // untuk clear screen
    string nip, jabatan, departemen, nama; // deklarasi variabel tipe data string
    int umur; // deklarasi variabel tipe data integer
    long gaji; // deklarasi variabel tipe data long integer

    cout << "Masukkan nama : "; // input
    getline (cin, nama); // getline agar nama yang keluar bisa lebih dari 1 kata
    cout << "Masukkan NIP : ";
    cin >> nip;
    cout << "Masukkan umur : ";
    cin >> umur;
    cout << "Masukkan departemen : ";
    cin >> departemen;
    cout << "Masukkan jabatan : ";
    cin >> jabatan;
    cout << "Masukkan gaji : ";
    cin >> gaji;

    cout << endl; // memberi jarak

    cout << "Nama : " << nama << endl; // output
    cout << "NIP : " << nip << endl;
    cout << "Umur : " << umur << endl;
    cout << "Departemen : " << departemen << endl;
    cout << "Jabatan : " << jabatan << endl;
    cout << "gaji : " << gaji << endl;

}