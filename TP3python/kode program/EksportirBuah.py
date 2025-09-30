from Pengusaha import Pengusaha

# EksportirBuah adalah turunan dari Pengusaha
class EksportirBuah(Pengusaha):
    def __init__(self, kode_usaha, nik, nama, alamat, no_izin_usaha,
                 tahun_awal_ekspor, status_dagang):
        # panggil constructor parent
        super().__init__(kode_usaha, nik, nama, alamat, no_izin_usaha)

        # atribut khusus eksportir
        self.__tahun_awal_ekspor = tahun_awal_ekspor
        self.__status_dagang = status_dagang
        self.__list_buah = []            # daftar buah yang diekspor
        self.__list_negara_ekspor = []   # daftar negara tujuan ekspor

    # getter
    def get_tahun_awal_ekspor(self):
        return self.__tahun_awal_ekspor

    def get_status_dagang(self):
        return self.__status_dagang

    def get_list_buah(self):
        return self.__list_buah

    def get_list_negara_ekspor(self):
        return self.__list_negara_ekspor

    # setter
    def set_tahun_awal_ekspor(self, tahun):
        self.__tahun_awal_ekspor = tahun

    def set_status_dagang(self, status):
        self.__status_dagang = status

    # Method menambah
    def tambah_buah(self, buah):
        self.__list_buah.append(buah)

    def tambah_negara(self, negara):
        self.__list_negara_ekspor.append(negara)

    def cetak(self):
        # cetak semua data eksportir
        print("[EKSPORTIR BUAH]")
        print(f"Kode Usaha   : {self.get_kode_usaha()}")
        print(f"NIK          : {self.get_nik()}")
        print(f"Nama         : {self.get_nama()}")
        print(f"Alamat       : {self.get_alamat()}")
        print(f"No Izin      : {self.get_no_izin_usaha()}")
        print(f"Tahun Ekspor : {self.__tahun_awal_ekspor}")
        print(f"Status Dagang: {'Aktif' if self.__status_dagang else 'Tidak Aktif'}")

        # cetak tabel buah
        print("\nDaftar Buah:")
        print("-" * 60)
        print(f"{'Kode':<8}{'Nama':<15}{'Harga':<12}{'Berat(kg)':<10}")
        print("-" * 60)
        for b in self.__list_buah:
            print(b.cetak())
        print("-" * 60)

        # cetak tabel negara ekspor
        print("\nNegara Ekspor:")
        print("-" * 80)
        print(f"{'Kode':<8}{'Nama Negara':<20}{'Standar':<20}{'Kualitas':<15}{'Packing':<10}")
        print("-" * 80)
        for n in self.__list_negara_ekspor:
            print(n.cetak())
        print("-" * 80)
        print()
