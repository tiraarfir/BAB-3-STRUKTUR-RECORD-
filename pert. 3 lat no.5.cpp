#include <iostream>
#include <string>
using namespace std;

struct Buku {
    int nomorAkses;
    string penulis;
    string judul;
    int jumlah;       // jumlah stok buku
    bool diterbitkan; // true = tersedia, false = habis
};

int main() {
    const int MAX_BUKU = 100;
    Buku perpustakaan[MAX_BUKU];
    int jumlahBuku = 5;

    // Data awal
    perpustakaan[0] = {101, "Tere Liye", "Bumi", 3, true};
    perpustakaan[1] = {102, "Andrea Hirata", "Laskar Pelangi", 5, true};
    perpustakaan[2] = {103, "Habiburrahman El Shirazy", "Ayat-Ayat Cinta", 2, true};
    perpustakaan[3] = {104, "Dee Lestari", "Supernova", 0, false};
    perpustakaan[4] = {105, "Ahmad Fuadi", "Negeri 5 Menara", 4, true};

    int pilihan;

    do {
        cout << "\n===== MENU PERPUSTAKAAN =====" << endl;
        cout << "1 - Menampilkan informasi buku" << endl;
        cout << "2 - Tambahkan buku baru" << endl;
        cout << "3 - Tampilkan semua buku penulis tertentu" << endl;
        cout << "4 - Tampilkan jumlah buku dengan judul tertentu" << endl;
        cout << "5 - Tampilkan jumlah total buku di perpustakaan" << endl;
        cout << "6 - Terbitkan buku (jumlah berkurang 1)" << endl;
        cout << "0 - Keluar" << endl;
        cout << "Pilih menu: ";
        cin >> pilihan;
        cin.ignore();

        switch (pilihan) {
            case 1: { // tampilkan semua buku
                cout << "\n=== DAFTAR SEMUA BUKU ===" << endl;
                for (int i = 0; i < jumlahBuku; i++) {
                    cout << "\nNomor Akses : " << perpustakaan[i].nomorAkses;
                    cout << "\nPenulis     : " << perpustakaan[i].penulis;
                    cout << "\nJudul       : " << perpustakaan[i].judul;
                    cout << "\nJumlah      : " << perpustakaan[i].jumlah;
                    cout << "\nStatus      : " << (perpustakaan[i].diterbitkan ? "Tersedia" : "Tidak tersedia") << endl;
                }
                break;
            }

            case 2: { // tambahkan buku baru
                if (jumlahBuku < MAX_BUKU) {
                    cout << "\n=== TAMBAH BUKU BARU ===" << endl;
                    cout << "Nomor Akses : ";
                    cin >> perpustakaan[jumlahBuku].nomorAkses;
                    cin.ignore();
                    cout << "Penulis     : ";
                    getline(cin, perpustakaan[jumlahBuku].penulis);
                    cout << "Judul       : ";
                    getline(cin, perpustakaan[jumlahBuku].judul);
                    cout << "Jumlah      : ";
                    cin >> perpustakaan[jumlahBuku].jumlah;

                    perpustakaan[jumlahBuku].diterbitkan = perpustakaan[jumlahBuku].jumlah > 0;
                    jumlahBuku++;

                    cout << "\nBuku baru berhasil ditambahkan!" << endl;
                } else {
                    cout << "\nKapasitas perpustakaan penuh!" << endl;
                }
                break;
            }

            case 3: { // tampilkan semua buku dari penulis tertentu
                string cariPenulis;
                cout << "\nMasukkan nama penulis: ";
                getline(cin, cariPenulis);
                bool ditemukan = false;

                cout << "\n=== Buku karya " << cariPenulis << " ===" << endl;
                for (int i = 0; i < jumlahBuku; i++) {
                    if (perpustakaan[i].penulis == cariPenulis) {
                        cout << "- " << perpustakaan[i].judul << " (" << perpustakaan[i].jumlah << " buku tersedia)" << endl;
                        ditemukan = true;
                    }
                }

                if (!ditemukan)
                    cout << "Tidak ada buku dari penulis tersebut." << endl;
                break;
            }

            case 4: { // tampilkan jumlah buku dengan judul tertentu
                string cariJudul;
                cout << "\nMasukkan judul buku: ";
                getline(cin, cariJudul);
                int totalJudul = 0;

                for (int i = 0; i < jumlahBuku; i++) {
                    if (perpustakaan[i].judul == cariJudul)
                        totalJudul += perpustakaan[i].jumlah;
                }

                cout << "\nJumlah buku berjudul \"" << cariJudul << "\": " << totalJudul << endl;
                break;
            }

            case 5: { // tampilkan total semua buku
                int totalSemua = 0;
                for (int i = 0; i < jumlahBuku; i++)
                    totalSemua += perpustakaan[i].jumlah;

                cout << "\nTotal seluruh buku di perpustakaan: " << totalSemua << endl;
                break;
            }

            case 6: { // terbitkan buku (stok berkurang 1)
                int akses;
                cout << "\nMasukkan nomor akses buku yang ingin diterbitkan: ";
                cin >> akses;
                bool ditemukan = false;

                for (int i = 0; i < jumlahBuku; i++) {
                    if (perpustakaan[i].nomorAkses == akses) {
                        ditemukan = true;

                        if (perpustakaan[i].jumlah > 0) {
                            perpustakaan[i].jumlah--;
                            cout << "Buku \"" << perpustakaan[i].judul << "\" telah diterbitkan. Sisa: " << perpustakaan[i].jumlah << endl;
                            if (perpustakaan[i].jumlah == 0)
                                perpustakaan[i].diterbitkan = false;
                        } else {
                            cout << "Stok buku \"" << perpustakaan[i].judul << "\" sudah habis!" << endl;
                        }
                        break;
                    }
                }

                if (!ditemukan)
                    cout << "Nomor akses tidak ditemukan!" << endl;

                break;
            }

            case 0:
                cout << "\nTerima kasih telah menggunakan sistem perpustakaan!" << endl;
                break;

            default:
                cout << "\nPilihan tidak valid!" << endl;
        }

    } while (pilihan != 0);

    return 0;
}

