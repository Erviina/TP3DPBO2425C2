#ifndef PEDAGANGBUAH_H
#define PEDAGANGBUAH_H

#include "Pengusaha.h"
#include "Buah.h"
#include "TempatJualanBuah.h"
#include <vector>
#include <iostream>
#include <iomanip>
using namespace std;

class PedagangBuah : public Pengusaha {
private:
    int tahun_awal_dagang;
    string jenis_dagang;
    vector<Buah> list_buah;
    vector<TempatJualanBuah> list_tempat;

public:
    PedagangBuah(string kode_usaha, string nik, string nama, string alamat, string izin,
                 int tahun, string jenis)
        : Pengusaha(kode_usaha, nik, nama, alamat, izin) {
        tahun_awal_dagang = tahun;
        jenis_dagang = jenis;
    }

    // Getter
    int get_tahun_awal_dagang() { return tahun_awal_dagang; }
    string get_jenis_dagang() { return jenis_dagang; }
    vector<Buah>& get_list_buah() { return list_buah; }
    vector<TempatJualanBuah>& get_list_tempat() { return list_tempat; }

    // Setter
    void set_tahun_awal_dagang(int tahun) { tahun_awal_dagang = tahun; }
    void set_jenis_dagang(string jenis) { jenis_dagang = jenis; }

    // Method tambah
    void tambah_buah(Buah b) { list_buah.push_back(b); }
    void tambah_tempat(TempatJualanBuah t) { list_tempat.push_back(t); }

    // Cetak
    void cetak() {
        cout << "[PEDAGANG BUAH]" << endl;
        cout << "Kode Usaha   : " << get_kode_usaha() << endl;
        cout << "NIK          : " << get_nik() << endl;
        cout << "Nama         : " << get_nama() << endl;
        cout << "Alamat       : " << get_alamat() << endl;
        cout << "No Izin      : " << get_no_izin_usaha() << endl;
        cout << "Tahun Mulai  : " << tahun_awal_dagang << endl;
        cout << "Jenis Dagang : " << jenis_dagang << endl;

        cout << "\nDaftar Buah:" << endl;
        cout << string(60, '-') << endl;
        cout << left << setw(8) << "Kode"
             << left << setw(15) << "Nama"
             << left << setw(12) << "Harga"
             << left << setw(10) << "Berat(kg)" << endl;
        cout << string(60, '-') << endl;
        for(auto &b : list_buah) cout << b.cetak() << endl;
        cout << string(60, '-') << endl;

        cout << "\nTempat Jualan:" << endl;
        cout << string(60, '-') << endl;
        cout << left << setw(8) << "Kode"
             << left << setw(15) << "Nama"
             << left << setw(20) << "Alamat"
             << left << setw(10) << "Jaringan" << endl;
        cout << string(60, '-') << endl;
        for(auto &t : list_tempat) cout << t.cetak() << endl;
        cout << string(60, '-') << endl << endl;
    }
};

#endif
