#ifndef OLAHANBUAH_H
#define OLAHANBUAH_H

#include "Buah.h"
#include <vector>
#include <iostream>
#include <iomanip>
using namespace std;

class OlahanBuah {
private:
    string kode_olahan;
    string nama_olahan;
    vector<Buah> bahan_digunakan;

public:
    OlahanBuah(string kode, string nama) {
        kode_olahan = kode;
        nama_olahan = nama;
    }

    string get_kode_olahan() { return kode_olahan; }
    string get_nama_olahan() { return nama_olahan; }
    vector<Buah>& get_bahan_digunakan() { return bahan_digunakan; }

    void set_kode_olahan(string kode) { kode_olahan = kode; }
    void set_nama_olahan(string nama) { nama_olahan = nama; }

    void tambah_bahan(Buah b) { bahan_digunakan.push_back(b); }

    void cetak() {
        cout << "[OLAHAN BUAH]" << endl;
        cout << "Kode Olahan  : " << kode_olahan << endl;
        cout << "Nama Olahan  : " << nama_olahan << endl;

        cout << "\nBahan Digunakan:" << endl;
        cout << string(60, '-') << endl;
        cout << left << setw(8) << "Kode"
             << left << setw(15) << "Nama"
             << left << setw(12) << "Harga"
             << left << setw(10) << "Berat(kg)" << endl;
        cout << string(60, '-') << endl;
        for(auto &b : bahan_digunakan) cout << b.cetak() << endl;
        cout << string(60, '-') << endl << endl;
    }
};

#endif
