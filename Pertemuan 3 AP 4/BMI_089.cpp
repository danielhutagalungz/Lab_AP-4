#include <iostream>
using namespace std;
int main() {
    system ("cls");
    float bmi,tinggi,berat;
    cout << "Masukkan berat badan anda (kg) : ";
    cin >> berat;
    cout << "Masukkan tinggi badan anda (m): ";
    cin >> tinggi;

    cout << "\n";

    bmi = berat/(tinggi*tinggi);

    if (bmi < 18.5) {
        cout << "Berat badan anda kurang" << endl;
    } else if ((18.5 <= bmi) && (bmi < 25)) {
        cout << "Berat badan anda normal" << endl;
    } else if ((25 <= bmi) && (bmi < 30)) {
        cout << "Berat badan anda berlebih" << endl;
    } else if (bmi>=30) {
        cout << "Berat badan anda obesitas" << endl;
    }

    cout << ("\n");
    
    system ("pause");
}