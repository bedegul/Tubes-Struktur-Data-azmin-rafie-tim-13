#ifndef PLAYLIST_H
#define PLAYLIST_H

#include <string>
using namespace std;

struct Lagu;
struct Relasi;

struct Playlist {
    string nama;
    Playlist* next;
    Relasi* firstRelasi;
};

struct Lagu {
    string judul;
    Lagu* next;
};

struct Relasi {
    Lagu* lagu;
    Relasi* next;
};

struct ListPlaylist {
    Playlist* first;
};

struct ListLagu {
    Lagu* first;
};

void initPlaylist(ListPlaylist &LP);
void initLagu(ListLagu &LL);

void tambahPlaylist(ListPlaylist &LP, string nama);
void tambahLagu(ListLagu &LL, string judul);

Playlist* cariPlaylist(ListPlaylist LP, string nama);
Lagu* cariLagu(ListLagu LL, string judul);

void tambahRelasi(Playlist* pl, Lagu* lg);

void tampilPlaylist(ListPlaylist LP);
void tampilLagu(ListLagu LL);
void tampilRelasi(ListPlaylist LP);

#endif
