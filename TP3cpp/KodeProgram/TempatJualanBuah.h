#ifndef TEMPATJUALANBUAH_H
#define TEMPATJUALANBUAH_H

#include <string>
#include <sstream>
#include <iomanip>
using namespace std;

class TempatJualanBuah {
private:
    string kode_tempat;
    string nama;
    string alamat;
    string jaringan;

public:
    TempatJualanBuah(string kode, string n, string a, string j) {
        kode_tempat = kode;
        nama = n;
        alamat = a;
        jaringan = j;
    }

    string get_kode_tempat() { return kode_tempat; }
    string get_nama() { return nama; }
    string get_alamat() { return alamat; }
    string get_jaringan() { return jaringan; }

    void set_kode_tempat(string kode) { kode_tempat = kode; }
    void set_nama(string n) { nama = n; }
    void set_alamat(string a) { alamat = a; }
    void set_jaringan(string j) { jaringan = j; }

    string cetak() {
        stringstream ss;
        ss << left << setw(8) << kode_tempat
           << left << setw(15) << nama
           << left << setw(20) << alamat
           << left << setw(10) << jaringan;
        return ss.str();
    }
};

#endif
