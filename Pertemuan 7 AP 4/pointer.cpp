#include <iostream>
using namespace std;

int tambahBiasa(int par1, int par2) {
    par1 += par2;
    return par1;
}

int tambahPointer(int *par1, int *par2) {
    *par1 += *par2;
    return *par1;
}

int main() {
    system ("cls");

    // int var = 10;  // var : rumah yang memiliki alamat, 10 : penghuni di dalam rumah itu
    // int *ptr;  // *ptr : kurir yang belum dapat alamat

    // ptr = &var;  //  ptr : kurir yang udah dapat alamat rumah

    // cout << "ALAMAT dari variabel var : " << &var << endl;
    // cout << "ALAMAT yang ditunjuk oleh pointer : " << ptr << endl;
    // cout << "ISI dari alamat yang ditunjuk oleh pointer : " << *ptr << endl;

    // Special case dimana pointer not exactly "menunjuk" sebuah variabel, melainkan menunjuk sebuah nilai (array)

    // char *ptr;
    // ptr = "jakarta";

    // cout << ptr << endl;
    // cout << *ptr << endl;

    // Pointer langsung ke char
    // char *ptr;
    // *ptr = 'b';

    // cout << ptr;

    // Ini adalah contoh penggunaan pointer yang salah
    // Pointer to undefined behaviour
    // int *ptr;
    // *ptr = 10;

    // cout << ptr << endl;
    // cout << *ptr << endl;
    // cout << "Hai" << endl;

    // Operasi logika pada var pointer 
    // int a = 100, b = 200;
    // int *pa, *pb;

    // pa = &a;
    // pb = &b;

    // cout << pa << endl;
    // cout << pb << endl;

    // cout << *pa << endl;
    // cout << *pb << endl;

    // cout << &a << endl;
    // cout << &b << endl;

    // if (pa > pb) {
    //     cout << "Alamat pa > pb" << endl;
    // } else if (pb > pa) {
    //     cout << "Alamat pa < pb" << endl;
    // } else if (pb == pa) {
    //     cout << "Alamat pa = pb" << endl;
    // }

    // if (*pa > *pb) {
    //     cout << "Isi pa > pb" << endl;
    // } else if (*pb > *pa) {                  // "*" = isi, tanpa "*" = alamat
    //     cout << "Isi pa < pb" << endl;
    // } else if (*pb == *pa) {
    //     cout << "Isi pa = pb" << endl;
    // }

    // Pointer to array
    // int arr[] = {10,20,30,40,50,60};
    // int *ptr1;

    // ptr1 = arr;
    // //ptr1 = &arr[0];
    // // bakal otomatis menunjuk ke element pertama di dalam array
    // cout << "Alamat yang ditunjuk pointer : " << ptr1 << endl; 
    // cout << "Alamat yang ditunjuk array index 0 : " << &arr[0] << endl; 
    // cout << "Alamat yang ditunjuk array index 1 : " << &arr[1] << endl; 
    // cout << "Isi dari alamat yang ditunjuk pointer : " << *ptr1 << endl; 
    // cout << "Isi dari alamat yang ditunjuk pointer + 1 : " << *(ptr1 + 1) << endl; 

    // Pointer in array of char
    // char arr1[] = "indonesia";
    // char *ptr2;

    // ptr2 = arr1;
    // // bakal otomatis menunjuk ke element pertama di dalam array
    // cout << "Alamat yang ditunjuk pointer : " << ptr2 << endl; 
    // cout << "Alamat yang ditunjuk array index 0 : " << &arr1[0] << endl; 
    // cout << "Alamat yang ditunjuk array index 1 : " << &arr1[1] << endl; 
    // cout << "Isi dari alamat yang ditunjuk pointer : " << *ptr2 << endl; 
    // cout << "Isi dari alamat yang ditunjuk pointer + 1 : " << *(ptr2 + 1) << endl; 

    // Pointer to pointer
    // string var = "JOKO";
    // string *ptr, **ptr_2;

    // ptr = &var;
    // ptr_2 = &ptr;

    // cout << "Nilai var : " << var << endl;
    // cout << "Nilai pointer 1 (no bintang) : " << ptr << endl;
    // cout << "Nilai pointer 1 (1 bintang) : " << *ptr << endl;
    // cout << "Nilai pointer 2 (0 bintang) : " << ptr_2 << endl;
    // cout << "Nilai pointer 2 (1 bintang) : " << *ptr_2 << endl;
    // cout << "Nilai pointer 2 (2 bintang) : " << **ptr_2 << endl; 

    // Pointer sebagai parameter
    // int a = 10, b = 5;
    // cout << "Hasil dari fungsi biasa : " << tambahBiasa(a,b) << endl;
    // cout << "Nilai A setelah penjumlahan : " << a << endl << endl;
    // cout << "Nilai dari fungsi pointer : " << tambahPointer(&a,&b) << endl;
    // cout << "Nilai A setelah penjumlahan : " << a << endl;

    // Dynamic pointer
    int *ptr = new int;
    *ptr = 30;

    cout << "Isi variabel ptr : " << *ptr << " dan alamat variabel ptr : " << &ptr << ", alamat yang ditunjuk pointer : " << ptr << endl;

    delete ptr; // deallocation
    cout << "Isi variabel ptr : " << *ptr << " dan alamat variabel ptr : " << &ptr << ", alamat yang ditunjuk pointer : " << ptr << endl;
}