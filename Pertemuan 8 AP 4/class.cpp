#include <iostream>
using namespace std;

class contohAkses {
    // int n;     // Private
    private:         // private sebenarnya tidak perlu deklarasi karna private adalah default
    int privateVar;

    protected:
    int protectedVar;

    public:
    int publicVar;

    // Constructor
    contohAkses() {         // digunakan untuk menetapkan nilai awal keinginan programmer
        privateVar = 1;
        protectedVar = 2;
        publicVar = 3;
    }

    // Constructor Berparameter
    // contohAkses(int x) {     // digunakan untuk input keinginan user
    //     privateVar = x;
    //     protectedVar = 2;
    //     publicVar = 3;
    // }

    void tampilkanSemua() {
        cout << "Akses dari dalam class : " << endl;
        cout << privateVar << endl;
        cout << protectedVar << endl;
        cout << publicVar << endl;
    }
};   // setiap deklarasi class harus diakiri ;


class Turunan : public contohAkses {
    public:
    void aksesProtected() {
        cout << "Akses dari dalam class turunan : " << endl;
        // cout << privateVar << endl;
        cout << protectedVar << endl;
        cout << publicVar << endl;
    }
};


int main() {
    system ("cls");

    contohAkses obj;
    obj.tampilkanSemua();    // manggil void function di class tadi

    cout << "Akses dari luar class : " << endl;
    // cout << obj.privateVar << endl;
    // cout << obj.protectedVar << endl;
    cout << obj.publicVar << endl;
    
    Turunan tur;
    tur.aksesProtected();

    system ("pause");
}

