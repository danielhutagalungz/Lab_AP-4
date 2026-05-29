#include <iostream>
using namespace std;
int main() {
    system ("cls");
    int a;
    int b;

    // Assignment Operator
    a = 5;
    b = 7;

    //Aritmethic Operator (+, -, *, /, %)
    int tambah = a+b;        
    int kurang = a-b;
    int kali = a*b;                   // duplikasi line (alt + shift + arrow)
    int bagi = a/b;
    float bagi2 = float(a)/b;
    int mod = a%b;                   // x mod y, jika y > x maka jawabannya adalah x
    cout << "Hasil tambah : " << tambah << endl;
    cout << "Hasil kurang : " << kurang << endl;
    cout << "Hasil kali : " << kali << endl;
    cout << "Hasil bagi (bulat) : " << bagi << endl;
    cout << "Hasil bagi (pecahan) : " << bagi2 << endl;
    cout << "Hasil modulo : " << mod << endl;

    //  Relational Operator = membandingkan dua nilai dengan operator (==, >, >=, <, <=, !=).
    // Jika benar akan memberikan output 1 dan 0 jika salah
    cout << (a==b) << endl;
    cout << (a>b) << endl;
    cout << (a>=b) << endl;
    cout << (a<b) << endl;
    cout << (a<=b) << endl;
    cout << (a!=b) << endl;

    //Logical Operator = membandingkan dua kondisi
    //And (&&)
    cout << (true && true) << endl;
    cout << (true && false) << endl;
    cout << (false && true) << endl;
    cout << (false && false) << endl;
    // Or (||)
    cout << (true || true ) << endl;
    cout << (true || false ) << endl;
    cout << (false || true ) << endl;
    cout << (false|| false ) << endl;
    // Negasi (!)
    cout << !true << endl;
    cout << !false << endl;

    // Bitwise Operator (!, & = and, | = or, ~ = negasi, ^ = xor) = operasi nilai dengan biner
    cout << (a&b) << endl;
    cout << (a|b) << endl;
    cout << (a^b) << endl;
    cout << (~b) << endl;
    cout << (7 << 2) << endl;    // shift left
    cout << (7 >> 2) << endl;    // shift right

    // Shorthand
    a += 2                // a = a + 2 = 7
    cout << a << endl;
    a -= 2                // a = a - 2 
    cout << a << endl;
    a *= 2                // a = a * 2 
    cout << a << endl;
    a /= 2                // a = a / 2 
    cout << a << endl;

    // Increment dan Decrement = ditambah dan dikurangi 1
    // Pre increment      // operasikan dulu lalu angka ditulis  
    cout << a << endl;
    cout << ++a << endl;
    cout << a << endl;
    // Pre decrement
    cout << a << endl;
    cout << --a << endl;
    cout << a << endl;
    // Post increment     // angka ditulis dulu lalu dioperasikan
    cout << a << endl;
    cout << a++ << endl;
    cout << a << endl;
    // Post decrement
    cout << a << endl;
    cout << a-- << endl;
    cout << a << endl;
    
}