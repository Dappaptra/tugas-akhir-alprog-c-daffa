# Laporan Akhir Proyek Penjadwalan & Pemantauan Publikasi Konten Desain

## Pendahuluan
### Latar Belakang
Pengelolaan jadwal dan status publikasi konten desain untuk Instagram Feed, Reels, dan Story sering kali masih mengandalkan catatan terpisah atau spreadsheet sederhana. Saat jumlah konten dan tenggat tayang menumpuk—baik di lingkungan organisasi maupun tim komunikasi—kondisi ini membuat pemantauan progres kurang praktis, urutan tenggat terdekat sulit dilihat sekilas, dan pencarian data tertentu memakan waktu lebih lama.

### Tujuan
Proyek ini bertujuan membangun program terminal berbasis bahasa C untuk membantu mencatat, menampilkan, mengolah rekap status beserta persentase Siap Tayang, mengurutkan jadwal tayang dari yang paling awal menggunakan Bubble Sort, dan mencari data konten berdasarkan kode menggunakan Linear Search secara terstruktur.

## 1. Analisis Masalah
Pencatatan jadwal dan progres publikasi konten desain untuk IG Feed, Reels, dan Story masih sering mengandalkan catatan terpisah atau spreadsheet seadanya. Bagi anggota tim publikasi maupun pengelola humas yang memegang banyak agenda desain sekaligus, cara ini cukup merepotkan terutama saat jadwal mulai padat menjelang tanggal tayang.

Karena datanya tidak terkelola dengan rapi, pengelola jadi susah melacak status tiap konten (Siap Tayang, Revisi, atau Draft), mengurutkan jadwal tayang dari yang paling dekat, maupun mencari informasi konten tertentu secara cepat. Akibatnya, koordinasi progres konten kurang efektif dan konten yang belum beres berisiko terlewat menjelang hari publikasi.

## 2. Bukti Empathize
Selama terlibat langsung mengurus publikasi media sosial—baik di divisi publikasi dan desain organisasi sekolah maupun saat magang di bagian Public Relations perusahaan BUMN ada dua masalah utama yang sering dirasakan:

- **Sulit melihat tenggat tayang terdekat**: Daftar jadwal yang tidak terurut bikin pengelola agak kerepotan memilah konten mana yang harus diprioritaskan ketika jumlah desain yang dikerjakan sedang banyak.

- **Pencatatan kurang tertata saat jadwal padat**: Tingginya frekuensi publikasi menuntut catatan tanggal dan status kesiapan tiap konten yang jelas agar progresnya mudah dipantau dan tidak ada jadwal yang saling bertabrakan atau terlewat.

## 3. Solusi dan Batasan Masalah
### Solusi
Program berbasis terminal dalam bahasa C ini membantu mencatat, menampilkan, mengolah ringkasan status, mengurutkan jadwal tayang, dan mencari data konten berdasarkan kode. Selain menampilkan daftar konten, program menghasilkan **rekap jumlah per status** serta **persentase konten Siap Tayang** sebagai informasi ringkas kesiapan publikasi.

### Batasan
- Program belum mendukung edit atau hapus data, jadi kalau ada salah ketik atau status konten berubah (misalnya dari Draft jadi Siap Tayang), datanya belum bisa diperbarui langsung lewat menu.
- Pengecekan tanggal (`YYYYMMDD`) masih menyamaratakan hari 1–31 untuk semua bulan, belum membedakan jumlah hari di bulan tertentu seperti Februari atau bulan yang cuma sampai tanggal 30.
- Data yang ditambah atau diubah selama program jalan akan hilang saat program ditutup karena tidak memakai basis data maupun penyimpanan berkas.

## 4. Algoritma
1. Program menginisialisasi array data konten beserta data contoh awal dan menampilkan menu utama secara berulang hingga pengguna memilih keluar.
2. Pengguna memilih menu fitur:
   - **Tambah data:** memeriksa kapasitas array, memvalidasi input (kode unik `> 0`, kanal `1–3`, tanggal `YYYYMMDD`, status `1–3`), lalu menyimpan data baru.
   - **Tampilkan data:** mencetak seluruh data konten yang tersimpan dalam format tabel.
   - **Rekap status & persentase siap tayang:** menghitung jumlah tiap status dan persentase konten berstatus Siap Tayang.
   - **Urutkan berdasarkan tanggal tayang:** mengurutkan elemen array dari tanggal tayang paling awal ke paling akhir.
   - **Cari berdasarkan kode:** menelusuri data berdasarkan kode yang dimasukkan pengguna lalu menampilkan hasilnya jika ditemukan.

## 5. Rancangan Data
Program menggunakan tipe data bentukan `struct` bernama `Konten` yang disimpan dalam array of struct berkapasitas 50 data (memenuhi syarat minimal 20 data dan menyertakan minimal 5 data contoh simulasi)[cite: 6]:

* `kode` (`int`): kode unik identitas konten (`> 0`).
* `judul` (`char[120]`): judul atau nama konten desain.
* `kanal` (`int`): kategori kanal publikasi (`1` = IG Feed, `2` = IG Reels, `3` = IG Story).
* `tgl` (`int`): tanggal rencana tayang dalam format `YYYYMMDD`.
* `status` (`int`): status progres konten (`1` = Siap Tayang, `2` = Revisi, `3` = Draft).

## 6. Pembagian Fungsi
* `cetakInfo(int jenis, int nilai)`: menerjemahkan kode numerik kanal atau status menjadi label teks yang mudah dibaca.
* `tambahData(...)`: menangani input data konten baru beserta validasi kapasitas, kode, kanal, tanggal, dan status.
* `tampilData(Konten d[], int n)`: menampilkan daftar data konten atau pesan jika data masih kosong.
* `rekapData(Konten d[], int n)`: menghitung jumlah data tiap status dan persentase Siap Tayang.
* `urutTanggal(Konten d[], int n)`: mengurutkan data berdasarkan tanggal tayang (`tgl`) secara menaik (ascending).
* `cariKode(Konten d[], int n)`: mencari data berdasarkan `kode` tertentu dan menampilkan detailnya.
* `main(void)`: mengatur inisialisasi data awal, perulangan menu utama, dan pemanggilan fungsi sesuai pilihan pengguna.

## 7. Pemilihan Algoritma Sorting dan Searching
* **Sorting (Bubble Sort pada `urutTanggal`):** dipilih karena mudah diimplementasikan secara mandiri tanpa fungsi bawaan, jelas alur pertukarannya untuk ukuran data kecil-menengah di terminal, dan langsung menjawab kebutuhan melihat urutan tanggal tayang paling awal.
* **Searching (Linear Search pada `cariKode`):** dipilih karena data `kode` tidak diwajibkan terurut terlebih dahulu sebelum pencarian dilakukan, sehingga penelusuran berurutan dari indeks awal hingga akhir tetap akurat untuk data yang sudah diurutkan berdasarkan tanggal maupun yang belum.

## 8. Keterbatasan Program
Program ini masih terbatas pada pengelolaan data in-memory di terminal, belum mendukung fitur edit atau hapus data, belum menyimpan perubahan ke file/database setelah program ditutup, serta belum memiliki validasi detail kalender seperti jumlah hari spesifik per bulan atau tahun kabisat.

## Kesimpulan
Program C ini sudah menjawab kebutuhan dasar pencatatan jadwal publikasi, rekap status beserta persentase siap tayang, pengurutan tanggal tayang lewat Bubble Sort, dan pencarian kode lewat Linear Search secara terstruktur. Meski masih memiliki batasan pada penyimpanan data dan validasi tanggal lanjutan, alur utamanya sudah cukup membantu memantau jadwal konten secara ringkas.

## Lampiran
- **Tautan Video Demonstrasi (YouTube):** [Klik Untuk Menonton Video](https://youtu.be/_Zpl5k2S--I?si=cKAPNc3R-ExTVyLY)
- **Tautan Video Demonstrasi (Google Drive):** [Klik Untuk Menonton Video](https://drive.google.com/drive/folders/12bFRXcPSinLDtogUtyYTEn3xSzZeF7l_)