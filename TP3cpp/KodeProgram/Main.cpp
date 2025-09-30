#include "Buah.h"
#include "PedagangBuah.h"
#include "EksportirBuah.h"
#include "OlahanBuah.h"
#include "TempatJualanBuah.h"
#include "NegaraEksporBuah.h"
#include "StandarEkspor.h"
#include <iostream>
using namespace std;

int main() {
    // membuat data buah
    Buah apel("B001", "Apel", 15000, 1);
    Buah mangga("B002", "Mangga", 12000, 1.5);
    Buah pisang("B003", "Pisang", 10000, 2);
    Buah jeruk("B004", "Jeruk", 18000, 1.2);
    Buah semangka("B005", "Semangka", 25000, 3);

    // membuat data tempat jualan
    TempatJualanBuah tokopedia("T001", "Tokopedia", "Platform Online", "Online");
    TempatJualanBuah shopee("T002", "Shopee", "Platform Online", "Online");
    TempatJualanBuah pasar("T003", "Pasar Baru", "Jl. Merdeka", "Offline");
    TempatJualanBuah supermarket("T004", "Superindo", "Jl. Asia Afrika", "Offline");
    TempatJualanBuah bukalapak("T005", "Bukalapak", "Platform Online", "Online");

    // membuat standar ekspor
    StandarEkspor standar_jepang("S001", "Japan Standard", "Premium", "High");
    StandarEkspor standar_singapura("S002", "SG Standard", "Good", "Medium");
    StandarEkspor standar_usa("S003", "US Standard", "Super Premium", "High");
    StandarEkspor standar_arab("S004", "Arab Standard", "Good", "Medium");
    StandarEkspor standar_australia("S005", "AU Standard", "Premium", "High");

    // membuat negara ekspor (composite dengan standar ekspor)
    NegaraEksporBuah jepang("N001", "Jepang", standar_jepang);
    NegaraEksporBuah singapura("N002", "Singapura", standar_singapura);
    NegaraEksporBuah usa("N003", "Amerika Serikat", standar_usa);
    NegaraEksporBuah arab("N004", "Arab Saudi", standar_arab);
    NegaraEksporBuah australia("N005", "Australia", standar_australia);

    // data awal pengusaha
    cout << "~~ DATA AWAL ~~\n\n";
    cout << "~~~~~~~~~~~~~~~~ PENGUSAHA ~~~~~~~~~~~~~~~~\n\n";

    // membuat pedagang buah
    PedagangBuah pedagang1("U001", "123456", "Budi", "Bandung", "IZN-01", 2015, "Reseller");

    // Tambah buah ke pedagang
    pedagang1.tambah_buah(apel);
    pedagang1.tambah_buah(mangga);
    pedagang1.tambah_buah(pisang);

    // Tambah tempat jualan
    pedagang1.tambah_tempat(tokopedia);
    pedagang1.tambah_tempat(shopee);
    pedagang1.tambah_tempat(pasar);

    cout << "=== DATA PEDAGANG BUAH ===" << endl;
    pedagang1.cetak();

    // membuat eksportir buah
    EksportirBuah eksportir1("U002", "654321", "Sari", "Jakarta", "IZN-02", 2020, true);

    // Tambah buah yang diekspor
    eksportir1.tambah_buah(apel);
    eksportir1.tambah_buah(mangga);
    eksportir1.tambah_buah(pisang);

    // Tambah negara tujuan ekspor
    eksportir1.tambah_negara(jepang);
    eksportir1.tambah_negara(singapura);
    eksportir1.tambah_negara(usa);

    cout << "=== DATA EKSPORTIR BUAH ===" << endl;
    eksportir1.cetak();

    // membuat olahan buah
    OlahanBuah salad_buah("O001", "Salad Buah");

    // Tambah bahan untuk olahan
    salad_buah.tambah_bahan(apel);
    salad_buah.tambah_bahan(mangga);
    salad_buah.tambah_bahan(pisang);

    cout << "=== DATA OLAHAN BUAH ===" << endl;
    salad_buah.cetak();

    // update data (penambahan baru)
    cout << "~~ DATA BERTAMBAH ~~\n\n";
    cout << "~~~~~~~~~~~~~~~~ PENGUSAHA ~~~~~~~~~~~~~~~~\n\n";

    // Update pedagang tambah buah & tempat jualan baru
    pedagang1.tambah_buah(jeruk);
    pedagang1.tambah_buah(semangka);
    pedagang1.tambah_tempat(supermarket);
    pedagang1.tambah_tempat(bukalapak);

    // Update eksportir tambah buah & negara ekspor baru
    eksportir1.tambah_buah(jeruk);
    eksportir1.tambah_buah(semangka);
    eksportir1.tambah_negara(arab);
    eksportir1.tambah_negara(australia);

    // Update olahan tambah bahan baru
    salad_buah.tambah_bahan(jeruk);
    salad_buah.tambah_bahan(semangka);

    // Cetak hasil update
    cout << "=== DATA PEDAGANG BUAH ===" << endl;
    pedagang1.cetak();
    cout << "=== DATA EKSPORTIR BUAH ===" << endl;
    eksportir1.cetak();
    cout << "=== DATA OLAHAN BUAH ===" << endl;
    salad_buah.cetak();

    return 0;
}
