#ifndef EKSPORTIRBUAH_H
#define EKSPORTIRBUAH_H

#include "Pengusaha.h"
#include "Buah.h"
#include "NegaraEksporBuah.h"
#include <vector>
#include <iostream>
#include <iomanip>
using namespace std;

class EksportirBuah : public Pengusaha {
private:
    int tahun_awal_ekspor;
    bool status_dagang;
    vector<Buah> list_buah;
    vector<NegaraEksporBuah> list_negara_ekspor;

public:
    EksportirBuah(string kode_usaha, string nik, string nama, string alamat, string izin,
                  int tahun, bool status)
        : Pengusaha(kode_usaha, nik, nama, alamat, izin) {
        tahun_awal_ekspor = tahun;
        status_dagang = status;
    }

    // Getter
    int get_tahun_awal_ekspor() { return tahun_awal_ekspor; }
    bool get_status_dagang() { return status_dagang; }
    vector<Buah>& get_list_buah() { return list_buah; }
    vector<NegaraEksporBuah>& get_list_negara_ekspor() { return list_negara_ekspor; }

    // Setter
    void set_tahun_awal_ekspor(int tahun) { tahun_awal_ekspor = tahun; }
    void set_status_dagang(bool status) { status_dagang = status; }

    void tambah_buah(Buah b) { list_buah.push_back(b); }
    void tambah_negara(NegaraEksporBuah n) { list_negara_ekspor.push_back(n); }

    void cetak() {
        cout << "[EKSPORTIR BUAH]" << endl;
        cout << "Kode Usaha   : " << get_kode_usaha() << endl;
        cout << "NIK          : " << get_nik() << endl;
        cout << "Nama         : " << get_nama() << endl;
        cout << "Alamat       : " << get_alamat() << endl;
        cout << "No Izin      : " << get_no_izin_usaha() << endl;
        cout << "Tahun Ekspor : " << tahun_awal_ekspor << endl;
        cout << "Status Dagang: " << (status_dagang ? "Aktif" : "Tidak Aktif") << endl;

        cout << "\nDaftar Buah:" << endl;
        cout << string(60, '-') << endl;
        cout << left << setw(8) << "Kode"
             << left << setw(15) << "Nama"
             << left << setw(12) << "Harga"
             << left << setw(10) << "Berat(kg)" << endl;
        cout << string(60, '-') << endl;
        for(auto &b : list_buah) cout << b.cetak() << endl;
        cout << string(60, '-') << endl;

        cout << "\nNegara Ekspor:" << endl;
        cout << string(80, '-') << endl;
        cout << left << setw(8) << "Kode"
             << left << setw(20) << "Nama Negara"
             << left << setw(20) << "Standar"
             << left << setw(15) << "Kualitas"
             << left << setw(10) << "Packing" << endl;
        cout << string(80, '-') << endl;
        for(auto &n : list_negara_ekspor) cout << n.cetak() << endl;
        cout << string(80, '-') << endl << endl;
    }
};

#endif
