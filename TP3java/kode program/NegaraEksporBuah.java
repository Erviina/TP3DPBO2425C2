public class NegaraEksporBuah {
    private String kodeNegara;
    private String namaNegara;
    private StandarEkspor standarEkspor;

    public NegaraEksporBuah(String kodeNegara, String namaNegara, StandarEkspor standarEkspor) {
        this.kodeNegara = kodeNegara;
        this.namaNegara = namaNegara;
        this.standarEkspor = standarEkspor;
    }

    // getter / setter
    public String getKodeNegara() { return kodeNegara; }
    public String getNamaNegara() { return namaNegara; }
    public StandarEkspor getStandarEkspor() { return standarEkspor; }

    public void setKodeNegara(String kode) { this.kodeNegara = kode; }
    public void setNamaNegara(String nama) { this.namaNegara = nama; }
    public void setStandarEkspor(StandarEkspor s) { this.standarEkspor = s; }

    public String cetak() {
        return String.format("%-8s%-20s%-20s%-15s%-10s",
                kodeNegara,
                namaNegara,
                standarEkspor.getNamaStandar(),
                standarEkspor.getKualitasBuah(),
                standarEkspor.getLevelPacking());
    }
}
