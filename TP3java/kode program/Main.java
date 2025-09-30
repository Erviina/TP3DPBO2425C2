public class Main {
    public static void main(String[] args) {
        // Buah
        Buah apel = new Buah("B001", "Apel", 15000, 1);
        Buah mangga = new Buah("B002", "Mangga", 12000, 1.5);
        Buah pisang = new Buah("B003", "Pisang", 10000, 2);
        Buah jeruk = new Buah("B004", "Jeruk", 18000, 1.2);
        Buah semangka = new Buah("B005", "Semangka", 25000, 3);

        // Tempat jualan
        TempatJualanBuah tokopedia = new TempatJualanBuah("T001","Tokopedia","Platform Online","Online");
        TempatJualanBuah shopee = new TempatJualanBuah("T002","Shopee","Platform Online","Online");
        TempatJualanBuah pasar = new TempatJualanBuah("T003","Pasar Baru","Jl. Merdeka","Offline");
        TempatJualanBuah supermarket = new TempatJualanBuah("T004","Superindo","Jl. Asia Afrika","Offline");
        TempatJualanBuah bukalapak = new TempatJualanBuah("T005","Bukalapak","Platform Online","Online");

        // Standar ekspor
        StandarEkspor sJapan = new StandarEkspor("S001","Japan Standard","Premium","High");
        StandarEkspor sSG = new StandarEkspor("S002","SG Standard","Good","Medium");
        StandarEkspor sUSA = new StandarEkspor("S003","US Standard","Super Premium","High");
        StandarEkspor sArab = new StandarEkspor("S004","Arab Standard","Good","Medium");
        StandarEkspor sAU = new StandarEkspor("S005","AU Standard","Premium","High");

        // Negara ekspor
        NegaraEksporBuah jepang = new NegaraEksporBuah("N001","Jepang",sJapan);
        NegaraEksporBuah singapura = new NegaraEksporBuah("N002","Singapura",sSG);
        NegaraEksporBuah usa = new NegaraEksporBuah("N003","Amerika Serikat",sUSA);
        NegaraEksporBuah arab = new NegaraEksporBuah("N004","Arab Saudi",sArab);
        NegaraEksporBuah australia = new NegaraEksporBuah("N005","Australia",sAU);

        System.out.println("~~ DATA AWAL ~~\n");

        PedagangBuah pedagang1 = new PedagangBuah("U001","123456","Budi","Bandung","IZN-01",2015,"Reseller");
        pedagang1.tambahBuah(apel);
        pedagang1.tambahBuah(mangga);
        pedagang1.tambahBuah(pisang);
        pedagang1.tambahTempat(tokopedia);
        pedagang1.tambahTempat(shopee);
        pedagang1.tambahTempat(pasar);

        System.out.println("=== DATA PEDAGANG BUAH ===");
        pedagang1.cetak();

        EksportirBuah eksportir1 = new EksportirBuah("U002","654321","Sari","Jakarta","IZN-02",2020,true);
        eksportir1.tambahBuah(apel);
        eksportir1.tambahBuah(mangga);
        eksportir1.tambahBuah(pisang);
        eksportir1.tambahNegara(jepang);
        eksportir1.tambahNegara(singapura);
        eksportir1.tambahNegara(usa);

        System.out.println("=== DATA EKSPORTIR BUAH ===");
        eksportir1.cetak();

        OlahanBuah saladBuah = new OlahanBuah("O001","Salad Buah");
        saladBuah.tambahBahan(apel);
        saladBuah.tambahBahan(mangga);
        saladBuah.tambahBahan(pisang);

        System.out.println("=== DATA OLAHAN BUAH ===");
        saladBuah.cetak();

        // update data (penambahan baru)
        System.out.println("~~ DATA BERTAMBAH ~~\n");

        pedagang1.tambahBuah(jeruk);
        pedagang1.tambahBuah(semangka);
        pedagang1.tambahTempat(supermarket);
        pedagang1.tambahTempat(bukalapak);

        eksportir1.tambahBuah(jeruk);
        eksportir1.tambahBuah(semangka);
        eksportir1.tambahNegara(arab);
        eksportir1.tambahNegara(australia);

        saladBuah.tambahBahan(jeruk);
        saladBuah.tambahBahan(semangka);

        System.out.println("=== DATA PEDAGANG BUAH ===");
        pedagang1.cetak();
        System.out.println("=== DATA EKSPORTIR BUAH ===");
        eksportir1.cetak();
        System.out.println("=== DATA OLAHAN BUAH ===");
        saladBuah.cetak();
    }
}
