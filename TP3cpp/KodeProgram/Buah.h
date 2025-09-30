#ifndef BUAH_H
#define BUAH_H

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class Buah {
private:
    string kode_buah;
    string nama;
    int harga;
    double berat;

public:
    Buah(string kode, string nama, int harga, double berat) {
        this->kode_buah = kode;
        this->nama = nama;
        this->harga = harga;
        this->berat = berat;
    }

    // Getter
    string get_kode_buah() { return kode_buah; }
    string get_nama() { return nama; }
    int get_harga() { return harga; }
    double get_berat() { return berat; }

    // Setter
    void set_kode_buah(string kode) { kode_buah = kode; }
    void set_nama(string n) { nama = n; }
    void set_harga(int h) { harga = h; }
    void set_berat(double b) { berat = b; }

    // Cetak
    string cetak() {
        stringstream ss;
        ss << left << setw(8) << kode_buah
           << left << setw(15) << nama
           << left << setw(12) << harga
           << left << setw(10) << berat;
        return ss.str();
    }
};

#endif
