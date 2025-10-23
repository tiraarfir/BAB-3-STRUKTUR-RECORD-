#include <iostream>
using namespace std;

struct Mahasiswa {
    int noUrut;
    char nama[50];
    int usia;
    float nilai;
};

int main() {
    Mahasiswa mhs;

    cout << "Masukkan No Urut: ";
    cin >> mhs.noUrut;
    cin.ignore(); 
    cout << "Masukkan Nama: ";
    cin.get(mhs.nama, 50);
    cout << "Masukkan Usia: ";
    cin >> mhs.usia;
    cout << "Masukkan Nilai: ";
    cin >> mhs.nilai;

    cout << "\nData Mahasiswa:\n";
    cout << "No Urut: " << mhs.noUrut << endl;
    cout << "Nama: " << mhs.nama << endl;
    cout << "Usia: " << mhs.usia << endl;
    cout << "Nilai: " << mhs.nilai << endl;

    return 0;
}

