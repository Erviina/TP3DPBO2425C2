#ifndef NEGARAEKSPORBUAH_H
#define NEGARAEKSPORBUAH_H

#include "StandarEkspor.h"
#include <string>
#include <sstream>
using namespace std;

class NegaraEksporBuah {
private:
    string kode_negara;
    string nama_negara;
    StandarEkspor standar_ekspor;

public:
    NegaraEksporBuah(string kode, string nama, StandarEkspor standar)
        : standar_ekspor(standar) {
        kode_negara = kode;
        nama_negara = nama;
    }

    // Getter
    string get_kode_negara() { return kode_negara; }
    string get_nama_negara() { return nama_negara; }
    StandarEkspor get_standar_ekspor() { return standar_ekspor; }

    // Setter
    void set_kode_negara(string kode) { kode_negara = kode; }
    void set_nama_negara(string nama) { nama_negara = nama; }
    void set_standar_ekspor(StandarEkspor standar) { standar_ekspor = standar; }

    string cetak() {
        stringstream ss;
        ss << left << setw(8) << kode_negara
           << left << setw(20) << nama_negara
           << left << setw(20) << standar_ekspor.get_nama_standar()
           << left << setw(15) << standar_ekspor.get_kualitas_buah()
           << left << setw(10) << standar_ekspor.get_level_packing();
        return ss.str();
    }
};

#endif
