import java.util.ArrayList;
import java.util.List;

public class PedagangBuah extends Pengusaha {
    private int tahunAwalDagang;
    private String jenisDagang;
    private List<Buah> listBuah;
    private List<TempatJualanBuah> listTempat;

    public PedagangBuah(String kodeUsaha, String nik, String nama, String alamat, String noIzinUsaha,
                        int tahunAwalDagang, String jenisDagang) {
        super(kodeUsaha, nik, nama, alamat, noIzinUsaha);
        this.tahunAwalDagang = tahunAwalDagang;
        this.jenisDagang = jenisDagang;
        this.listBuah = new ArrayList<>();
        this.listTempat = new ArrayList<>();
    }

    // getter / setter
    public int getTahunAwalDagang() { return tahunAwalDagang; }
    public String getJenisDagang() { return jenisDagang; }
    public List<Buah> getListBuah() { return listBuah; }
    public List<TempatJualanBuah> getListTempat() { return listTempat; }

    public void setTahunAwalDagang(int tahun) { this.tahunAwalDagang = tahun; }
    public void setJenisDagang(String jenis) { this.jenisDagang = jenis; }

    public void tambahBuah(Buah b) { listBuah.add(b); }
    public void tambahTempat(TempatJualanBuah t) { listTempat.add(t); }

    public void cetak() {
        System.out.println("[PEDAGANG BUAH]");
        System.out.println("Kode Usaha   : " + getKodeUsaha());
        System.out.println("NIK          : " + getNik());
        System.out.println("Nama         : " + getNama());
        System.out.println("Alamat       : " + getAlamat());
        System.out.println("No Izin      : " + getNoIzinUsaha());
        System.out.println("Tahun Mulai  : " + tahunAwalDagang);
        System.out.println("Jenis Dagang : " + jenisDagang);

        System.out.println("\nDaftar Buah:");
        System.out.println("------------------------------------------------------------");
        System.out.printf("%-8s%-15s%-12s%-10s%n","Kode","Nama","Harga","Berat(kg)");
        System.out.println("------------------------------------------------------------");
        for (Buah b : listBuah) System.out.println(b.cetak());
        System.out.println("------------------------------------------------------------");

        System.out.println("\nTempat Jualan:");
        System.out.println("------------------------------------------------------------");
        System.out.printf("%-8s%-15s%-20s%-10s%n","Kode","Nama","Alamat","Jaringan");
        System.out.println("------------------------------------------------------------");
        for (TempatJualanBuah t : listTempat) System.out.println(t.cetak());
        System.out.println("------------------------------------------------------------\n");
    }
}
