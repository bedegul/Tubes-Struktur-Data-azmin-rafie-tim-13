#include <iostream>
#include "multilist.h"

using namespace std;

int main() {
    ListPlaylist LP;
    ListLagu LL;

    initPlaylist(LP);
    initLagu(LL);

    int pilih;
    string namaPlaylist, judulLagu;

    do {
        cout << "\n===== MENU PLAYLIST =====\n";
        cout << "1. Tambah Playlist\n";
        cout << "2. Tambah Lagu\n";
        cout << "3. Masukkan Lagu ke Playlist\n";
        cout << "4. Tampilkan Semua Data\n";
        cout << "0. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilih;
        cin.ignore();

        switch (pilih) {
        case 1:
            cout << "Nama Playlist: ";
            getline(cin, namaPlaylist);
            tambahPlaylist(LP, namaPlaylist);
            break;

        case 2:
            cout << "Judul Lagu: ";
            getline(cin, judulLagu);
            tambahLagu(LL, judulLagu);
            break;

        case 3:
            cout << "Nama Playlist: ";
            getline(cin, namaPlaylist);
            cout << "Judul Lagu: ";
            getline(cin, judulLagu);

            {
                Playlist* pl = cariPlaylist(LP, namaPlaylist);
                Lagu* lg = cariLagu(LL, judulLagu);

                if (pl != nullptr && lg != nullptr) {
                    tambahRelasi(pl, lg);
                    cout << "Lagu berhasil dimasukkan ke playlist.\n";
                } else {
                    cout << "Playlist atau lagu tidak ditemukan.\n";
                }
            }
            break;

        case 4:
            cout << "\n=== DAFTAR PLAYLIST ===\n";
            tampilPlaylist(LP);

            cout << "\n=== DAFTAR LAGU ===\n";
            tampilLagu(LL);

            cout << "\n=== ISI PLAYLIST ===\n";
            tampilRelasi(LP);
            break;

        case 0:
            cout << "Program selesai.\n";
            break;
        }
    } while (pilih != 0);

    return 0;
}
