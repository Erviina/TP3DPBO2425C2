import java.util.ArrayList;
import java.util.List;

public class EksportirBuah extends Pengusaha {
    private int tahunAwalEkspor;
    private boolean statusDagang;
    private List<Buah> listBuah;
    private List<NegaraEksporBuah> listNegaraEkspor;

    public EksportirBuah(String kodeUsaha, String nik, String nama, String alamat, String noIzinUsaha,
                         int tahunAwalEkspor, boolean statusDagang) {
        super(kodeUsaha, nik, nama, alamat, noIzinUsaha);
        this.tahunAwalEkspor = tahunAwalEkspor;
        this.statusDagang = statusDagang;
        this.listBuah = new ArrayList<>();
        this.listNegaraEkspor = new ArrayList<>();
    }

    // getter / setter
    public int getTahunAwalEkspor() { return tahunAwalEkspor; }
    public boolean getStatusDagang() { return statusDagang; }
    public void setTahunAwalEkspor(int t) { this.tahunAwalEkspor = t; }
    public void setStatusDagang(boolean s) { this.statusDagang = s; }

    public void tambahBuah(Buah b) { listBuah.add(b); }
    public void tambahNegara(NegaraEksporBuah n) { listNegaraEkspor.add(n); }

    public void cetak() {
        System.out.println("[EKSPORTIR BUAH]");
        System.out.println("Kode Usaha   : " + getKodeUsaha());
        System.out.println("NIK          : " + getNik());
        System.out.println("Nama         : " + getNama());
        System.out.println("Alamat       : " + getAlamat());
        System.out.println("No Izin      : " + getNoIzinUsaha());
        System.out.println("Tahun Ekspor : " + tahunAwalEkspor);
        System.out.println("Status Dagang: " + (statusDagang ? "Aktif" : "Tidak Aktif"));

        System.out.println("\nDaftar Buah:");
        System.out.println("------------------------------------------------------------");
        System.out.printf("%-8s%-15s%-12s%-10s%n","Kode","Nama","Harga","Berat(kg)");
        System.out.println("------------------------------------------------------------");
        for (Buah b : listBuah) System.out.println(b.cetak());
        System.out.println("------------------------------------------------------------");

        System.out.println("\nNegara Ekspor:");
        System.out.println("--------------------------------------------------------------------------------");
        System.out.printf("%-8s%-20s%-20s%-15s%-10s%n","Kode","Nama Negara","Standar","Kualitas","Packing");
        System.out.println("--------------------------------------------------------------------------------");
        for (NegaraEksporBuah n : listNegaraEkspor) System.out.println(n.cetak());
        System.out.println("--------------------------------------------------------------------------------\n");
    }
}
