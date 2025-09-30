public class StandarEkspor {
    private String kodeStandar;
    private String namaStandar;
    private String kualitasBuah;
    private String levelPacking;

    public StandarEkspor(String kodeStandar, String namaStandar, String kualitasBuah, String levelPacking) {
        this.kodeStandar = kodeStandar;
        this.namaStandar = namaStandar;
        this.kualitasBuah = kualitasBuah;
        this.levelPacking = levelPacking;
    }

    // getter
    public String getKodeStandar() { return kodeStandar; }
    public String getNamaStandar() { return namaStandar; }
    public String getKualitasBuah() { return kualitasBuah; }
    public String getLevelPacking() { return levelPacking; }

    // setter
    public void setKodeStandar(String kode) { this.kodeStandar = kode; }
    public void setNamaStandar(String nama) { this.namaStandar = nama; }
    public void setKualitasBuah(String kualitas) { this.kualitasBuah = kualitas; }
    public void setLevelPacking(String level) { this.levelPacking = level; }
}
