# StandarEkspor menyimpan aturan kualitas dan packing
class StandarEkspor:
    def __init__(self, kode_standar, nama_standar, kualitas_buah, level_packing):
        # atribut private
        self.__kode_standar = kode_standar
        self.__nama_standar = nama_standar
        self.__kualitas_buah = kualitas_buah
        self.__level_packing = level_packing

    # Getter
    def get_kode_standar(self):
        return self.__kode_standar

    def get_nama_standar(self):
        return self.__nama_standar

    def get_kualitas_buah(self):
        return self.__kualitas_buah

    def get_level_packing(self):
        return self.__level_packing

    # Setter
    def set_kode_standar(self, kode):
        self.__kode_standar = kode

    def set_nama_standar(self, nama):
        self.__nama_standar = nama

    def set_kualitas_buah(self, kualitas):
        self.__kualitas_buah = kualitas

    def set_level_packing(self, level):
        self.__level_packing = level
