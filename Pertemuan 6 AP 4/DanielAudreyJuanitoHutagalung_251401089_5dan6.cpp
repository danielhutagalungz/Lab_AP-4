#include <iostream>
#include <vector>
#include <array>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

vector<int> daftarSkor; 
vector<int> daftarSoal;

int bilanganRandom() {
    return rand() % 20 + 1;
}

char operatorRandom() {
    char ops[] = {'+', '-', '*', '%'};
    return ops[rand() % 4];
}

int menghitung(int a, int b, char op) {
    if (op == '+') {
        return a + b;
    } else if (op == '-') {
        return a - b;
    } else if (op == '*') {
        return a * b;
    } else if (op == '%') {
        return a % b;
    }
}

void histori () {
    system ("cls");
    cout << "==== Histori Kuis ====" << endl;
            if (daftarSkor.size() == 0) {
                cout << "Histori kuis kosong ! " << endl;
            } else {
                for (int i = 0; i < daftarSkor.size(); i++) {
                    cout << "Sesi " << i+1 << " : " << daftarSkor[i] << "/" << daftarSoal[i] << endl;
                }
            }
            system ("pause");
}

int main() {
    system ("cls");
    srand(time(0));
    int jumlahSoal, jawabanUser, jawabanBenar;
    int skor;
    int pilihan;

    do {
        system ("cls");
        cout << "======= MENU =======" << endl;
        cout << "1) Mulai Kuis" << endl;
        cout << "2) Lihat History" << endl;
        cout << "3) Keluar" << endl;
        cout << "====================" << endl;
        cout << "Pilih : ";
        cin >> pilihan;

        if (pilihan == 1) {
        system ("cls");
        cout << "Input jumlah soal (1-10) : ";
        cin >> jumlahSoal;
        while (jumlahSoal > 10 || jumlahSoal < 1) {
            cout << "Input Salah ! " << endl;
            system ("pause");
            system ("cls");
            cout << "Input jumlah soal (1-10) : ";
            cin >> jumlahSoal;
        }
        cout << "\n";
        skor = 0;

        for (int i = 1; i <= jumlahSoal; i++) {
            int a = bilanganRandom();
            int b = bilanganRandom();
            char op = operatorRandom();
        
            jawabanBenar = menghitung(a, b, op);
        
            cout << "Soal " << i << " : " << a << " " << op << " " << b << " = ";
            cin >> jawabanUser;

            if (jawabanUser == jawabanBenar) {
                cout << "Jawaban benar :)" << endl;
                skor++;
                cout << "\n";
            } else {
                cout << "Jawaban salah :(" << endl;
                cout << "\n";
            }
        }
         daftarSoal.push_back(jumlahSoal);
         daftarSkor.push_back(skor);
         cout << "Skor kamu adalah " << skor << "/" << jumlahSoal << endl;
         system ("pause");
    }
        else if (pilihan == 2) {
            histori();
        }
} 
    while (pilihan != 3);

    cout << "Program Selesai." << endl;

    return 0;
}