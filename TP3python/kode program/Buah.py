class Buah:
    # konstruktor (__init__) dipanggil ketika objek buah dibuat
    def __init__(self, kode_buah, nama, harga, berat):
        # atribut private agar data lebih aman
        self.__kode_buah = kode_buah  # kode unik untuk  buah
        self.__nama = nama            # nama buah
        self.__harga = harga          # harga buah
        self.__berat = berat          # berat buah dalam kilogram

    
    # Getter

    def get_kode_buah(self):
        # mengembalikan nilai kode buah
        return self.__kode_buah

    def get_nama(self):
        # mengembalikan nama buah
        return self.__nama

    def get_harga(self):
        # mengembalikan harga buah
        return self.__harga

    def get_berat(self):
        # mengembalikan berat buah
        return self.__berat


    # Setter 
    def set_kode_buah(self, kode):
        # mengubah nilai kode buah 
        self.__kode_buah = kode

    def set_nama(self, nama):
        # mengubah nama buah
        self.__nama = nama

    def set_harga(self, harga):
        # mengubah harga buah
        self.__harga = harga

    def set_berat(self, berat):
        # mengubah berat buah
        self.__berat = berat

    # method cetak
    def cetak(self):
        # tanda <8, <15 dll digunakan untuk merapikan kolom saat ditampilkan
        return f"{self.__kode_buah:<8}{self.__nama:<15}{self.__harga:<12}{self.__berat:<10}"
