#ifndef STANDAREKSPOR_H
#define STANDAREKSPOR_H

#include <string>
using namespace std;

class StandarEkspor {
private:
    string kode_standar;
    string nama_standar;
    string kualitas_buah;
    string level_packing;

public:
    StandarEkspor(string kode, string nama, string kualitas, string packing) {
        kode_standar = kode;
        nama_standar = nama;
        kualitas_buah = kualitas;
        level_packing = packing;
    }

    string get_kode_standar() { return kode_standar; }
    string get_nama_standar() { return nama_standar; }
    string get_kualitas_buah() { return kualitas_buah; }
    string get_level_packing() { return level_packing; }

    void set_kode_standar(string kode) { kode_standar = kode; }
    void set_nama_standar(string nama) { nama_standar = nama; }
    void set_kualitas_buah(string kualitas) { kualitas_buah = kualitas; }
    void set_level_packing(string packing) { level_packing = packing; }
};

#endif
