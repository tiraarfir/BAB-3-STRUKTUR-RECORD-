#include <iostream>
#include <string>
using namespace std;

struct Buku {
    int nomorAkses;
    string penulis;
    string judul;
    bool diterbitkan; // true = tersedia, false = tidak tersedia
};

int main() {
    const int MAX_BUKU = 100;
    int jumlahBuku = 5;

    Buku buku[MAX_BUKU] = {
        {101, "Tere Liye", "Bumi", true},
        {102, "Andrea Hirata", "Laskar Pelangi", true},
        {103, "Habiburrahman El Shirazy", "Ayat-Ayat Cinta", true},
        {104, "Dee Lestari", "Supernova", false},
        {105, "Ahmad Fuadi", "Negeri 5 Menara", true}
    };

    int pilihan;

    do {
        cout << "\n=== MENU PERPUSTAKAAN ===" << endl;
        cout << "1. Tampilkan semua informasi buku" << endl;
        cout << "2. Tambahkan buku baru" << endl;
        cout << "3. Tampilkan semua buku dari penulis tertentu" << endl;
        cout << "4. Tampilkan jumlah buku dengan judul tertentu" << endl;
        cout << "5. Tampilkan jumlah total buku di perpustakaan" << endl;
        cout << "6. Terbitkan buku (ubah status jadi tersedia)" << endl;
        cout << "0. Keluar" << endl;
        cout << "Pilih menu: ";
        cin >> pilihan;
        cin.ignore(); // membersihkan buffer

        switch (pilihan) {
            case 1: {
                cout << "\n=== DAFTAR BUKU ===" << endl;
                for (int i = 0; i < jumlahBuku; i++) {
                    cout << "\nNomor Akses : " << buku[i].nomorAkses;
                    cout << "\nPenulis     : " << buku[i].penulis;
                    cout << "\nJudul       : " << buku[i].judul;
                    cout << "\nStatus      : " << (buku[i].diterbitkan ? "Tersedia" : "Tidak tersedia") << endl;
                }
                break;
            }

            case 2: {
                if (jumlahBuku < MAX_BUKU) {
                    cout << "\n=== TAMBAH BUKU BARU ===" << endl;
                    cout << "Nomor Akses : ";
                    cin >> buku[jumlahBuku].nomorAkses;
                    cin.ignore();
                    cout << "Penulis     : ";
                    getline(cin, buku[jumlahBuku].penulis);
                    cout << "Judul       : ";
                    getline(cin, buku[jumlahBuku].judul);
                    buku[jumlahBuku].diterbitkan = true;
                    jumlahBuku++;
                    cout << "\nBuku baru berhasil ditambahkan!" << endl;
                } else {
                    cout << "Kapasitas perpustakaan penuh!" << endl;
                }
                break;
            }

            case 3: {
                string cariPenulis;
                cout << "\nMasukkan nama penulis: ";
                getline(cin, cariPenulis);
                bool ditemukan = false;
                cout << "\n=== Buku karya " << cariPenulis << " ===" << endl;
                for (int i = 0; i < jumlahBuku; i++) {
                    if (buku[i].penulis == cariPenulis) {
                        cout << "- " << buku[i].judul << endl;
                        ditemukan = true;
                    }
                }
                if (!ditemukan) {
                    cout << "Tidak ada buku dari penulis tersebut." << endl;
                }
                break;
            }

            case 4: {
                string cariJudul;
                cout << "\nMasukkan judul buku: ";
                getline(cin, cariJudul);
                int jumlah = 0;
                for (int i = 0; i < jumlahBuku; i++) {
                    if (buku[i].judul == cariJudul) {
                        jumlah++;
                    }
                }
                cout << "\nJumlah buku dengan judul \"" << cariJudul << "\": " << jumlah << endl;
                break;
            }

            case 5: {
                cout << "\nJumlah total buku di perpustakaan: " << jumlahBuku << endl;
                break;
            }

            case 6: {
                int akses;
                cout << "\nMasukkan nomor akses buku yang ingin diterbitkan: ";
                cin >> akses;
                bool ditemukan = false;
                for (int i = 0; i < jumlahBuku; i++) {
                    if (buku[i].nomorAkses == akses) {
                        buku[i].diterbitkan = true;
                        cout << "Buku \"" << buku[i].judul << "\" sekarang diterbitkan kembali!" << endl;
                        ditemukan = true;
                        break;
                    }
                }
                if (!ditemukan) {
                    cout << "Nomor akses tidak ditemukan." << endl;
                }
                break;
            }

            case 0:
                cout << "\nTerima kasih telah menggunakan sistem perpustakaan!" << endl;
                break;

            default:
                cout << "Pilihan tidak valid, coba lagi!" << endl;
        }
    } while (pilihan != 0);

    return 0;
}

