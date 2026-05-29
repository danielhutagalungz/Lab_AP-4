#include <iostream>
using namespace std;
int main () {
    system ("cls");
    string pesan, rahasia;
    cout << "Input pesan asli : ";
    cin >> pesan;
    for (int i = 0; i < pesan.length();i++) {
        for(int j = 0; j <= i; j++) {
        rahasia += pesan [j];
    }   
}
cout << "Pesan Rahasia : " << rahasia << endl;

}