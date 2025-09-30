# NegaraEksporBuah menyimpan data negara + standar ekspor
class NegaraEksporBuah:
    def __init__(self, kode_negara, nama_negara, standar_ekspor):
        # atribut dibuat private
        self.__kode_negara = kode_negara
        self.__nama_negara = nama_negara
        self.__standar_ekspor = standar_ekspor  # relasi ke objek StandarEkspor

    # getter
    def get_kode_negara(self):
        return self.__kode_negara

    def get_nama_negara(self):
        return self.__nama_negara

    def get_standar_ekspor(self):
        return self.__standar_ekspor

    # setter
    def set_kode_negara(self, kode):
        self.__kode_negara = kode

    def set_nama_negara(self, nama):
        self.__nama_negara = nama

    def set_standar_ekspor(self, standar):
        self.__standar_ekspor = standar

    # Method cetak satu baris data negara ekspor
    def cetak(self):
        return f"{self.__kode_negara:<8}{self.__nama_negara:<20}{self.__standar_ekspor.get_nama_standar():<20}" \
               f"{self.__standar_ekspor.get_kualitas_buah():<15}{self.__standar_ekspor.get_level_packing():<10}"
