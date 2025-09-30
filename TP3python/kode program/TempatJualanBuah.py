# Tempat jualan (bisa online atau offline)
class TempatJualanBuah:
    def __init__(self, kode_tempat, nama, alamat, jaringan):
        # atribut private
        self.__kode_tempat = kode_tempat
        self.__nama = nama
        self.__alamat = alamat
        self.__jaringan = jaringan  # Online/Offline

    # gtter
    def get_kode_tempat(self):
        return self.__kode_tempat

    def get_nama(self):
        return self.__nama

    def get_alamat(self):
        return self.__alamat

    def get_jaringan(self):
        return self.__jaringan

    # setter
    def set_kode_tempat(self, kode):
        self.__kode_tempat = kode

    def set_nama(self, nama):
        self.__nama = nama

    def set_alamat(self, alamat):
        self.__alamat = alamat

    def set_jaringan(self, jaringan):
        self.__jaringan = jaringan

    # method cetak 1 baris data tempat
    def cetak(self):
        return f"{self.__kode_tempat:<8}{self.__nama:<15}{self.__alamat:<20}{self.__jaringan:<10}"
