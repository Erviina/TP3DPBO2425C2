public class Pengusaha {
    private String kodeUsaha;
    private String nik;
    private String nama;
    private String alamat;
    private String noIzinUsaha;

    public Pengusaha(String kodeUsaha, String nik, String nama, String alamat, String noIzinUsaha) {
        this.kodeUsaha = kodeUsaha;
        this.nik = nik;
        this.nama = nama;
        this.alamat = alamat;
        this.noIzinUsaha = noIzinUsaha;
    }

    // getter
    public String getKodeUsaha() { return kodeUsaha; }
    public String getNik() { return nik; }
    public String getNama() { return nama; }
    public String getAlamat() { return alamat; }
    public String getNoIzinUsaha() { return noIzinUsaha; }

    // setter
    public void setKodeUsaha(String kode) { this.kodeUsaha = kode; }
    public void setNik(String nik) { this.nik = nik; }
    public void setNama(String nama) { this.nama = nama; }
    public void setAlamat(String alamat) { this.alamat = alamat; }
    public void setNoIzinUsaha(String izin) { this.noIzinUsaha = izin; }

    public String info() {
        return String.format("[Pengusaha] %s (Kode Usaha: %s)", nama, kodeUsaha);
    }
}
