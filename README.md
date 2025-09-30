Saya Ervina Kusnanda dengan NIM 2409082 mengerjakan Tugas Praktikum 3 dalam mata kuliah Desain Pemogramana Berorientasi Objek untuk keberkahanNya maka saya tidak melakukan kecurangan seperti yang telah dispesifikasikan. Aamiin


disini saya ngambil tema terkait pengusaha.
## Desain diagram
![Diagram](https://github.com/Erviina/TP3DPBO2425C2/blob/main/diagramTP3.png?raw=true)

## kelas dan atribut yg digunakan :
1. kelas Pengusaha

   atribut :
    - kode usaha    (kode unik usaha) 
    - nik           (nomor identitas pemilik usaha)
    - nama          (nama pemilik usaha) 
    - alamat        (alamat pemilik usaha)
    - no izin usaha (nomor izin usaha)

    method :
    - Getter/Setter (ambil/ubah data pemilik usaha)
    - info(), menampilkan info singkat pengusaha.

2. kelas PedagangBuah

   atribut :
    - tahun awal dagang     (kapan mulai berdagang)
    - jenis dagang (jenis dagangannya, misal reseller/produksi jualan) 
    - list buah             (daftar buah yang dijual) 
    - tempat jualan         (daftar tempat jualannya)

    method : 
    - Getter/Setter untuk ambil/ubah info pedagang.
    - tambah_buah(buah) untuk tambahin buah ke daftar jualan
    - tambah_tempat(tempat) untuk tambahin tempat jualan.
    - cetak(), cetak semua info pedagang, termasuk tabel buah & tempat jualan 

3. kelas EksportirBuah 

   atribut :
    - tahun awal ekspor     (kapan mulai ekspor)     
    - status dagang (y/n)   (aktif atau tidak aktif) 
    - liat buah             (daftar buah yang diekspor)
    - list negara eksport   (daftar negara tujuan ekspor)

    method :
    - Getter/Setter untuk ambil/ubah info eksportir.
    - tambah_buah(buah) untuk tambahin buah yang diekspor.
    - tambah_negara(negara) untuk tambahin negara tujuan ekspor.
    - cetak() untuk cetak semua info eksportir + tabel buah & negara ekspor.

4. kelas Buah 
    
   atribut :
    - kode buah     (kode unik buat setiap buah)
    - nama          (nama buah) 
    - harga         (harga buah per kg)
    - berat         (berat buah dalam kilogram)

    Method:
    - Getter, ambil nilai atribut
    - Setter, ubah nilai atribut
    - cetak() untuk bikin string rapi untuk ditampilkan di tabel.

5. kelas OlahanBuah

   atribut :
    - kode olahan           (kode unik olahan) 
    - nama olahan           (nama produk olahan) 
    - bahan yang digunakan  (daftar buah yang dipakai untuk olahan)

    method :
    - Getter/Setter, ambil/ubah info olahan.
    - tambah_bahan(buah), tambahkan buah ke olahan.
    - cetak(), cetak info olahan + tabel bahan yang dipakai.

6. kelas TempatJualanBuah

    atribut :
    - kode tempat   (kode unik tempat jualan)      
    - nama          (nama tempat jualan) 
    - alamat        (alamat tempat)
    - jaringan (online/offline) 

    method :
    - Getter/Setter, ambil/ubah info tempat.
    - cetak(), cetak info satu baris untuk tabel tempat jualan.

7. kelas NegaraEksportBuah
   
    atribut : 
    - kode negara       (kode unik negara)
    - nama negara       (nama negara)
    - standar ekspor    (StandarEkspor yang berlaku untuk negara ini) 

    method : 
    - Getter/Setter, ambil atau ubah info negara.
    - cetak() untuk bikin string rapi untuk tabel negara ekspor.

8. kelas StandarEkspor
   
    atribut :
    - kode standar  (kode unik standar ekspor)
    - nama standar  (nama standar)
    - kualitas buah (kualitas buah sesuai standar) 
    - level packing (cara packing buah, misal "High" atau "Medium)

    method :
    - Getter/Setter, ambil atau ubah info standar


## penjelasan desain program 
1. pengusaha menjadi induk atau parent dari kelas PedangangBuah dan EksportirBuah. karna dari satu kelas parent ada 2 anak, maka hubungannya hierarchical inheritance
2. PedagangBuah dan EksportirBuah composite dengan buah karna di masing” kelas ada atribut list buah.  dimana PedagangBuah dan EksportirBuah memakai kelas buah untuk punya list buah 
3. kelas OlahanBuah composite dengan kelas Buah karna OlahanBuah memiliki / menggunakan buah apa yg dipakai. jika di bahas lebih dalam OlahanBuah di hapus buah nya akan tetap ada hubungan mereka lebih tepat nya agregasi 
4. TempaTJualanBuah ini composite dengan PedagangBuah karna di PedagangBuah itu ada atribut list tempat jualan tapi jika tempat jualan atau pedagang nya hilang kelas mereka akan tetap ada 
5. EksportirBuah has a NegaraEkspornya, jadi hubungannya composite. Ada atribut yg menghubungkan mereka akan tetapi jika EksportirBuah nya hilang negaranya akan tetap berdiri
6. NegaraEkspor composite dengan StandarEksport karna di NegaraEksport ada standar untuk eksportannya, composite karna jika  negara eksportir di hapus otomatis standar ekspor dari suatu negaranya akan hilang juga 

kenapa aku buat hubungan nya seperti ini karna di masa depan jika ada pengusaha bertambah, enak gitu gakan ganggu pengusaha” yg sudah ada dalam data.

## Alur program
- Program ini dimulai dengan membuat objek-objek buah seperti apel, mangga, pisang, jeruk, dan semangka, yang masing-masing memiliki kode unik, nama, harga, dan berat. 
- Selanjutnya dibuat tempat-tempat jualan, baik online seperti Tokopedia, Shopee, Bukalapak maupun offline seperti Pasar Baru dan Superindo, untuk menyimpan informasi lokasi dan jenis jaringan penjualan. 
- Setelah itu dibuat standar ekspor untuk berbagai negara dengan kualitas dan level packing tertentu, lalu digabungkan ke objek negara ekspor agar setiap negara memiliki aturan ekspor yang jelas.
- Program kemudian membuat pedagang buah dengan informasi pemilik usaha, tahun mulai dagang, dan jenis dagang, lalu menambahkan buah dan tempat jualan yang dimiliki pedagang tersebut, kemudian mencetak data pedagang secara rapi. 
- Eksportir buah juga dibuat dengan atribut tahun mulai ekspor, status dagang, daftar buah yang diekspor, dan daftar negara tujuan ekspor, serta menampilkan tabel buah dan negara ekspor beserta standar masing-masing. 
- Selain itu, dibuat olahan buah seperti salad dengan daftar bahan yang digunakan dari objek buah. Setelah data awal selesai, program menambahkan data baru: pedagang mendapat buah dan tempat baru, eksportir menambah buah dan negara tujuan ekspor baru, serta olahan buah menambah bahan baru, lalu mencetak kembali seluruh data untuk menunjukkan kondisi terbaru.

## Dokumentasi C++
![tampilkan data](https://github.com/Erviina/TP3DPBO2425C2/blob/main/TP3cpp/ss%20dokumentasi/tampilkan%20data.png?raw=true)
![Data bertambah](https://github.com/Erviina/TP3DPBO2425C2/blob/main/TP3cpp/ss%20dokumentasi/data%20bertambah.png?raw=true)

## Dokumentasi python
![tampilkan data](https://github.com/Erviina/TP3DPBO2425C2/blob/main/TP3python/ss%20dokumentasi/tampilkan%20data.png?raw=true)
![tambah data](https://github.com/Erviina/TP3DPBO2425C2/blob/main/TP3python/ss%20dokumentasi/data%20bertambah.png?raw=true)

## Dokumentasi java
![tampilkan data](https://github.com/Erviina/TP3DPBO2425C2/blob/main/TP3java/ss%20dokumentasi/tampilkan%20data.png?raw=true)
![data bertambah](https://github.com/Erviina/TP3DPBO2425C2/blob/main/TP3java/ss%20dokumentasi/data%20bertambah.png?raw=true)
