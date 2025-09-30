import java.util.ArrayList;
import java.util.List;

public class OlahanBuah {
    private String kodeOlahan;
    private String namaOlahan;
    private List<Buah> bahanDigunakan;

    public OlahanBuah(String kodeOlahan, String namaOlahan) {
        this.kodeOlahan = kodeOlahan;
        this.namaOlahan = namaOlahan;
        this.bahanDigunakan = new ArrayList<>();
    }

    // getter / setter
    public String getKodeOlahan() { return kodeOlahan; }
    public String getNamaOlahan() { return namaOlahan; }
    public List<Buah> getBahanDigunakan() { return bahanDigunakan; }

    public void setKodeOlahan(String kode) { this.kodeOlahan = kode; }
    public void setNamaOlahan(String nama) { this.namaOlahan = nama; }

    public void tambahBahan(Buah b) { bahanDigunakan.add(b); }

    public void cetak() {
        System.out.println("[OLAHAN BUAH]");
        System.out.println("Kode Olahan  : " + kodeOlahan);
        System.out.println("Nama Olahan  : " + namaOlahan);
        System.out.println("\nBahan Digunakan:");
        System.out.println("------------------------------------------------------------");
        System.out.printf("%-8s%-15s%-12s%-10s%n","Kode","Nama","Harga","Berat(kg)");
        System.out.println("------------------------------------------------------------");
        for (Buah b : bahanDigunakan) {
            System.out.println(b.cetak());
        }
        System.out.println("------------------------------------------------------------\n");
    }
}
