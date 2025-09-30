class Pengusaha:
    # konstruktor, dipanggil ketika objek dibuat
    def __init__(self, kode_usaha, nik, nama, alamat, no_izin_usaha):
        # atribut dibuat private agar tidak sembarangan diubah
        self.__kode_usaha = kode_usaha    # kode unik usaha
        self.__nik = nik                  # nomor induk kependudukan pemilik
        self.__nama = nama                # nama pemilik usaha
        self.__alamat = alamat            # alamat pemilik
        self.__no_izin_usaha = no_izin_usaha  # nomor izin usaha

    # Getter
    def get_kode_usaha(self):
        return self.__kode_usaha

    def get_nik(self):
        return self.__nik

    def get_nama(self):
        return self.__nama

    def get_alamat(self):
        return self.__alamat

    def get_no_izin_usaha(self):
        return self.__no_izin_usaha

    
    # Setter 
    def set_kode_usaha(self, kode):
        self.__kode_usaha = kode

    def set_nik(self, nik):
        self.__nik = nik

    def set_nama(self, nama):
        self.__nama = nama

    def set_alamat(self, alamat):
        self.__alamat = alamat

    def set_no_izin_usaha(self, izin):
        self.__no_izin_usaha = izin


    # method tambahan
    def info(self):
        # Menampilkan info pengusaha
        return f"[Pengusaha] {self.__nama} (Kode Usaha: {self.__kode_usaha})"
