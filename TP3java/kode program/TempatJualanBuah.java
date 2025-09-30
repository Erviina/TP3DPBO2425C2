public class TempatJualanBuah {
    private String kodeTempat;
    private String nama;
    private String alamat;
    private String jaringan;

    public TempatJualanBuah(String kodeTempat, String nama, String alamat, String jaringan) {
        this.kodeTempat = kodeTempat;
        this.nama = nama;
        this.alamat = alamat;
        this.jaringan = jaringan;
    }

    // getter
    public String getKodeTempat() { return kodeTempat; }
    public String getNama() { return nama; }
    public String getAlamat() { return alamat; }
    public String getJaringan() { return jaringan; }

    // setter
    public void setKodeTempat(String kode) { this.kodeTempat = kode; }
    public void setNama(String nama) { this.nama = nama; }
    public void setAlamat(String alamat) { this.alamat = alamat; }
    public void setJaringan(String jaringan) { this.jaringan = jaringan; }

    public String cetak() {
        return String.format("%-8s%-15s%-20s%-10s", kodeTempat, nama, alamat, jaringan);
    }
}
