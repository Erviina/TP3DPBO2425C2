# Import semua class yang sudah dibuat di file terpisah
from PedagangBuah import PedagangBuah
from EksportirBuah import EksportirBuah
from Buah import Buah
from OlahanBuah import OlahanBuah
from TempatJualanBuah import TempatJualanBuah
from NegaraEksporBuah import NegaraEksporBuah
from StandarEkspor import StandarEkspor

def main():
    # membuat data buah 
    apel = Buah("B001", "Apel", 15000, 1)
    mangga = Buah("B002", "Mangga", 12000, 1.5)
    pisang = Buah("B003", "Pisang", 10000, 2)
    jeruk = Buah("B004", "Jeruk", 18000, 1.2)
    semangka = Buah("B005", "Semangka", 25000, 3)

   
    # membuat data tempat jualan
    tokopedia = TempatJualanBuah("T001", "Tokopedia", "Platform Online", "Online")
    shopee = TempatJualanBuah("T002", "Shopee", "Platform Online", "Online")
    pasar = TempatJualanBuah("T003", "Pasar Baru", "Jl. Merdeka", "Offline")
    supermarket = TempatJualanBuah("T004", "Superindo", "Jl. Asia Afrika", "Offline")
    bukalapak = TempatJualanBuah("T005", "Bukalapak", "Platform Online", "Online")


    # membuat standar ekspor
    standar_jepang = StandarEkspor("S001", "Japan Standard", "Premium", "High")
    standar_singapura = StandarEkspor("S002", "SG Standard", "Good", "Medium")
    standar_usa = StandarEkspor("S003", "US Standard", "Super Premium", "High")
    standar_arab = StandarEkspor("S004", "Arab Standard", "Good", "Medium")
    standar_australia = StandarEkspor("S005", "AU Standard", "Premium", "High")


    # membuat negara ekspor (composite dengan standar ekspor)
    jepang = NegaraEksporBuah("N001", "Jepang", standar_jepang)
    singapura = NegaraEksporBuah("N002", "Singapura", standar_singapura)
    usa = NegaraEksporBuah("N003", "Amerika Serikat", standar_usa)
    arab = NegaraEksporBuah("N004", "Arab Saudi", standar_arab)
    australia = NegaraEksporBuah("N005", "Australia", standar_australia)

    # data awal pengusaha
    print("~~ DATA AWAL ~~\n")
    print("~~~~~~~~~~~~~~~~ PENGUSAHA ~~~~~~~~~~~~~~~~\n")

    # membuat pedagang buah
    pedagang1 = PedagangBuah("U001", "123456", "Budi", "Bandung", "IZN-01", 2015, "Reseller")

    # Tambah buah ke pedagang
    pedagang1.tambah_buah(apel)
    pedagang1.tambah_buah(mangga)
    pedagang1.tambah_buah(pisang)

    # Tambah tempat jualan
    pedagang1.tambah_tempat(tokopedia)
    pedagang1.tambah_tempat(shopee)
    pedagang1.tambah_tempat(pasar)

    print("=== DATA PEDAGANG BUAH ===")
    pedagang1.cetak()

    # membuat eksportir buah
    eksportir1 = EksportirBuah("U002", "654321", "Sari", "Jakarta", "IZN-02", 2020, True)

    # Tambah buah yang diekspor
    eksportir1.tambah_buah(apel)
    eksportir1.tambah_buah(mangga)
    eksportir1.tambah_buah(pisang)

    # Tambah negara tujuan ekspor
    eksportir1.tambah_negara(jepang)
    eksportir1.tambah_negara(singapura)
    eksportir1.tambah_negara(usa)

    print("=== DATA EKSPORTIR BUAH ===")
    eksportir1.cetak()

    # membuat olahan buah
    salad_buah = OlahanBuah("O001", "Salad Buah")

    # Tambah bahan untuk olahan
    salad_buah.tambah_bahan(apel)
    salad_buah.tambah_bahan(mangga)
    salad_buah.tambah_bahan(pisang)

    print("=== DATA OLAHAN BUAH ===")
    salad_buah.cetak()


    # update data (penambahan baru)
    print("~~ DATA BERTAMBAH ~~\n")
    print("~~~~~~~~~~~~~~~~ PENGUSAHA ~~~~~~~~~~~~~~~~\n")

    # Update pedagang tambah buah & tempat jualan baru
    pedagang1.tambah_buah(jeruk)
    pedagang1.tambah_buah(semangka)
    pedagang1.tambah_tempat(supermarket)
    pedagang1.tambah_tempat(bukalapak)

    # Update eksportir tambah buah & negara ekspor baru
    eksportir1.tambah_buah(jeruk)
    eksportir1.tambah_buah(semangka)
    eksportir1.tambah_negara(arab)
    eksportir1.tambah_negara(australia)

    # Update olahan tambah bahan baru
    salad_buah.tambah_bahan(jeruk)
    salad_buah.tambah_bahan(semangka)

    # Cetak hasil update
    print("=== DATA PEDAGANG BUAH ===")
    pedagang1.cetak()
    print("=== DATA EKSPORTIR BUAH ===")
    eksportir1.cetak()
    print("=== DATA OLAHAN BUAH ===")
    salad_buah.cetak()

# Jalankan program utama
if __name__ == "__main__":
    main()
