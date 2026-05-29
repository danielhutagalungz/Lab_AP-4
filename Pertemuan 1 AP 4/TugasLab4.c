#include <stdio.h> // header untuk menerima input dan menampilkan output
int main() { // sebagai  titik awal program
    char nama[25],nip[20],departemen[20],jabatan[15]; // deklarasi variabel tipe data char
    int umur; // deklarasi variabel tipe data integer 
    long gaji; // deklarasi variabel tipe data long integer

    printf ("Masukkan nama : "); // input
    scanf ("%s", nama);
    printf ("Masukkan NIP : ");
    scanf ("%s", nip);
    printf ("Masukkan umur : ");
    scanf ("%d", &umur);
    printf ("Masukkan departemen : ");
    scanf ("%s", departemen);
    printf ("Masukkan jabatan : ");
    scanf ("%s", jabatan);
    printf ("Masukkan gaji : ");
    scanf ("%ld", &gaji);

    printf ("\n"); // memberi jarak

    printf ("Nama : %s\n",nama); // output
    printf ("NIP : %s\n",nip);
    printf ("Umur : %d\n",umur);
    printf ("Departemen : %s\n",departemen);
    printf ("Jabatan : %s\n",jabatan);
    printf ("Gaji : %ld\n",gaji);

}


    