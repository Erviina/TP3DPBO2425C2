#ifndef PENGUSAHA_H
#define PENGUSAHA_H

#include <string>
using namespace std;

class Pengusaha {
private:
    string kode_usaha;
    string nik;
    string nama;
    string alamat;
    string no_izin_usaha;

public:
    Pengusaha(string kode, string nik, string nama, string alamat, string izin) {
        this->kode_usaha = kode;
        this->nik = nik;
        this->nama = nama;
        this->alamat = alamat;
        this->no_izin_usaha = izin;
    }

    // Getter
    string get_kode_usaha() { return kode_usaha; }
    string get_nik() { return nik; }
    string get_nama() { return nama; }
    string get_alamat() { return alamat; }
    string get_no_izin_usaha() { return no_izin_usaha; }

    // Setter
    void set_kode_usaha(string kode) { kode_usaha = kode; }
    void set_nik(string n) { nik = n; }
    void set_nama(string n) { nama = n; }
    void set_alamat(string a) { alamat = a; }
    void set_no_izin_usaha(string izin) { no_izin_usaha = izin; }

    string info() {
        return "[Pengusaha] " + nama + " (Kode Usaha: " + kode_usaha + ")";
    }
};

#endif
