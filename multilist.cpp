#include "multilist.h"
#include <iostream>

void initPlaylist(ListPlaylist &LP) {
    LP.first = nullptr;
}

void initLagu(ListLagu &LL) {
    LL.first = nullptr;
}

void tambahPlaylist(ListPlaylist &LP, string nama) {
    Playlist* baru = new Playlist;
    baru->nama = nama;
    baru->firstRelasi = nullptr;
    baru->next = LP.first;
    LP.first = baru;
}

void tambahLagu(ListLagu &LL, string judul) {
    Lagu* baru = new Lagu;
    baru->judul = judul;
    baru->next = LL.first;
    LL.first = baru;
}

Playlist* cariPlaylist(ListPlaylist LP, string nama) {
    Playlist* p = LP.first;
    while (p != nullptr) {
        if (p->nama == nama)
            return p;
        p = p->next;
    }
    return nullptr;
}

Lagu* cariLagu(ListLagu LL, string judul) {
    Lagu* p = LL.first;
    while (p != nullptr) {
        if (p->judul == judul)
            return p;
        p = p->next;
    }
    return nullptr;
}

void tambahRelasi(Playlist* pl, Lagu* lg) {
    if (pl != nullptr && lg != nullptr) {
        Relasi* baru = new Relasi;
        baru->lagu = lg;
        baru->next = pl->firstRelasi;
        pl->firstRelasi = baru;
    }
}

void tampilPlaylist(ListPlaylist LP) {
    Playlist* p = LP.first;
    while (p != nullptr) {
        cout << "- " << p->nama << endl;
        p = p->next;
    }
}

void tampilLagu(ListLagu LL) {
    Lagu* p = LL.first;
    while (p != nullptr) {
        cout << "- " << p->judul << endl;
        p = p->next;
    }
}

void tampilRelasi(ListPlaylist LP) {
    Playlist* p = LP.first;
    while (p != nullptr) {
        cout << "Playlist: " << p->nama << endl;
        Relasi* r = p->firstRelasi;
        while (r != nullptr) {
            cout << "  -> " << r->lagu->judul << endl;
            r = r->next;
        }
        p = p->next;
    }
}
