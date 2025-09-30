# OlahanBuah menyimpan produk olahan
class OlahanBuah:
    def __init__(self, kode_olahan, nama_olahan):
        # atribut private
        self.__kode_olahan = kode_olahan
        self.__nama_olahan = nama_olahan
        self.__bahan_digunakan = []  # list objek Buah

    # Getter
    def get_kode_olahan(self):
        return self.__kode_olahan

    def get_nama_olahan(self):
        return self.__nama_olahan

    def get_bahan_digunakan(self):
        return self.__bahan_digunakan

    # Setter
    def set_kode_olahan(self, kode):
        self.__kode_olahan = kode

    def set_nama_olahan(self, nama):
        self.__nama_olahan = nama

    # Method 
    def tambah_bahan(self, buah):
        self.__bahan_digunakan.append(buah)

    def cetak(self):
        # cetak semua info olahan buah
        print("[OLAHAN BUAH]")
        print(f"Kode Olahan  : {self.__kode_olahan}")
        print(f"Nama Olahan  : {self.__nama_olahan}")

        # cetak daftar bahan
        print("\nBahan Digunakan:")
        print("-" * 60)
        print(f"{'Kode':<8}{'Nama':<15}{'Harga':<12}{'Berat(kg)':<10}")
        print("-" * 60)
        for b in self.__bahan_digunakan:
            print(b.cetak())
        print("-" * 60)
        print()
