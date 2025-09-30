from Pengusaha import Pengusaha

# PedagangBuah adalah turunan dari Pengusaha
class PedagangBuah(Pengusaha):
    def __init__(self, kode_usaha, nik, nama, alamat, no_izin_usaha,
                 tahun_awal_dagang, jenis_dagang):
        # panggil constructor parent (Pengusaha)
        super().__init__(kode_usaha, nik, nama, alamat, no_izin_usaha)

        # atribut khusus pedagang
        self.__tahun_awal_dagang = tahun_awal_dagang
        self.__jenis_dagang = jenis_dagang
        self.__list_buah = []   # daftar buah yang dijual
        self.__list_tempat = [] # daftar tempat jualan

    # Getter
    def get_tahun_awal_dagang(self):
        return self.__tahun_awal_dagang

    def get_jenis_dagang(self):
        return self.__jenis_dagang

    def get_list_buah(self):
        return self.__list_buah

    def get_list_tempat(self):
        return self.__list_tempat

    # Setter
    def set_tahun_awal_dagang(self, tahun):
        self.__tahun_awal_dagang = tahun

    def set_jenis_dagang(self, jenis):
        self.__jenis_dagang = jenis

    # Method 
    def tambah_buah(self, buah):
        # tambah objek Buah ke dalam daftar jualan
        self.__list_buah.append(buah)

    def tambah_tempat(self, tempat):
        # tambah objek TempatJualanBuah ke dalam daftar tempat jualan
        self.__list_tempat.append(tempat)

    def cetak(self):
        # cetak semua data pedagang beserta daftar buah & tempat jualannya
        print("[PEDAGANG BUAH]")
        print(f"Kode Usaha   : {self.get_kode_usaha()}")
        print(f"NIK          : {self.get_nik()}")
        print(f"Nama         : {self.get_nama()}")
        print(f"Alamat       : {self.get_alamat()}")
        print(f"No Izin      : {self.get_no_izin_usaha()}")
        print(f"Tahun Mulai  : {self.__tahun_awal_dagang}")
        print(f"Jenis Dagang : {self.__jenis_dagang}")

        # Tabel buah
        print("\nDaftar Buah:")
        print("-" * 60)
        print(f"{'Kode':<8}{'Nama':<15}{'Harga':<12}{'Berat(kg)':<10}")
        print("-" * 60)
        for b in self.__list_buah:
            print(b.cetak())
        print("-" * 60)

        # Tabel tempat
        print("\nTempat Jualan:")
        print("-" * 60)
        print(f"{'Kode':<8}{'Nama':<15}{'Alamat':<20}{'Jaringan':<10}")
        print("-" * 60)
        for t in self.__list_tempat:
            print(t.cetak())
        print("-" * 60)
        print()
