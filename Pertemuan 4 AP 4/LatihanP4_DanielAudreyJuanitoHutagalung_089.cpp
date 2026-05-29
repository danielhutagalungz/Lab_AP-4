#include <iostream>
using namespace std;
int main() {
    system ("cls");
    int n, a;
    a = 1;
    cout << "Masukkan angka : ";
    cin >> n;
    cout << a;


    for(int i = 2; i <= n; i++) {
        if(i % 2 == 0)
            a = a + 7;
        else
            a = a * 2;

        cout << ", " << a;
    }
}
