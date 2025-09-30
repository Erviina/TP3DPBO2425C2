public class Buah {
    private String kodeBuah;
    private String nama;
    private double harga;
    private double berat;

    public Buah(String kodeBuah, String nama, double harga, double berat) {
        this.kodeBuah = kodeBuah;
        this.nama = nama;
        this.harga = harga;
        this.berat = berat;
    }

    // getter
    public String getKodeBuah() { return kodeBuah; }
    public String getNama() { return nama; }
    public double getHarga() { return harga; }
    public double getBerat() { return berat; }

    // setter
    public void setKodeBuah(String kode) { this.kodeBuah = kode; }
    public void setNama(String nama) { this.nama = nama; }
    public void setHarga(double harga) { this.harga = harga; }
    public void setBerat(double berat) { this.berat = berat; }

    // cetak -> satu baris
    public String cetak() {
        return String.format("%-8s%-15s%-12.0f%-10.2f", kodeBuah, nama, harga, berat);
    }
}
