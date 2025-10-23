#include <iostream>
using namespace std;

struct Mahasiswa {
    int no_urut;
    string nama;
    int umur;
    string alamat;
    float nilai;
};

int main() {
    Mahasiswa mhs[3]; // bisa ubah ke 15 nanti

    cout << "=== INPUT DATA MAHASISWA ===" << endl;

    for (int i = 0; i < 3; i++) {
        cout << "\nData Mahasiswa ke-" << i + 1 << endl;
        mhs[i].no_urut = i + 1;

        cout << "Nama (tanpa spasi): ";
        cin >> mhs[i].nama;

        cout << "Umur              : ";
        cin >> mhs[i].umur;

        cout << "Alamat (tanpa spasi): ";
        cin >> mhs[i].alamat;

        cout << "Nilai             : ";
        cin >> mhs[i].nilai;
    }

    cout << "\n=== DATA MAHASISWA ===" << endl;
    for (int i = 0; i < 3; i++) {
        cout << "\nNo. Urut : " << mhs[i].no_urut;
        cout << "\nNama     : " << mhs[i].nama;
        cout << "\nUmur     : " << mhs[i].umur;
        cout << "\nAlamat   : " << mhs[i].alamat;
        cout << "\nNilai    : " << mhs[i].nilai << endl;
    }

    return 0;
}

