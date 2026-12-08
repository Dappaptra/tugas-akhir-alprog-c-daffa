# Penjadwalan dan Pemantauan Publikasi Konten

Nama: Daffa Dwi Putra  
Kelas: MKB 1B

## 1. Deskripsi Proyek

### Latar Belakang Masalah
Pengelolaan publikasi konten membutuhkan pencatatan jadwal dan pemantauan status agar proses publikasi lebih terstruktur. Kesulitan dalam mengetahui tanggal tayang, kanal publikasi, serta status kesiapan konten dapat menyebabkan pengelolaan konten menjadi kurang terorganisir.

### Calon Pengguna
Program ini ditujukan untuk pengelola konten atau tim desain yang membutuhkan bantuan dalam mencatat dan memantau jadwal publikasi konten.

### Solusi
Program ini dibuat menggunakan bahasa C dan dijalankan melalui terminal. Program membantu pengguna menambahkan data konten, menampilkan daftar konten, melihat rekap status, mengurutkan tanggal tayang, dan mencari data berdasarkan kode.

### Batasan
- Data hanya disimpan selama program berjalan dan akan hilang ketika program ditutup.
- Program belum menyediakan fitur untuk mengedit judul konten yang sudah dimasukkan.
- Program belum menyediakan fitur untuk memperbarui status konten secara langsung.

## 2. Fitur Program

| No. | Fitur | Keterangan |
|---|---|---|
| 1 | Tambah Data | Menambahkan kode, judul, kanal, tanggal tayang, dan status konten. |
| 2 | Tampilkan Data | Menampilkan daftar konten yang telah dimasukkan. |
| 3 | Rekap Status | Menghitung jumlah dan persentase konten berdasarkan status. |
| 4 | Urutkan Tanggal | Mengurutkan konten berdasarkan tanggal tayang. |
| 5 | Cari Berdasarkan Kode | Mencari data konten menggunakan kode. |
| 6 | Keluar | Mengakhiri program. |

## 3. Penerapan Konsep Algoritma dan Pemrograman C

| Konsep | Implementasi | Lokasi Fungsi |
|---|---|---|
| Struct | Menyimpan atribut kode, judul, kanal, tanggal, dan status konten. | `typedef struct Konten` |
| Array of Struct | Menyimpan maksimal 50 data konten. | `Konten data[50]` |
| Fungsi | Membagi program menjadi beberapa bagian sesuai tugasnya. | Seluruh fungsi di `src/main.c` |
| Sorting | Mengurutkan tanggal tayang menggunakan Bubble Sort. | `urutTanggal()` |
| Searching | Mencari kode konten menggunakan Linear Search. | `cariKode()` |
| Pengolahan Data | Menghitung jumlah dan persentase status konten. | `rekapData()` |
| Validasi | Memeriksa kode, kanal, tanggal, status, dan kapasitas data. | `tambahData()` |

## 4. Compiler dan Lingkungan Pengujian

Program dikembangkan dan diuji menggunakan:
- Bahasa pemrograman: C
- Compiler: GCC (MinGW-w64)
- Versi GCC: 16.1.0
- Code Editor: Visual Studio Code
- Sistem operasi: Windows

### Perintah Kompilasi

Buka terminal pada folder utama proyek, lalu jalankan perintah:

```bash
gcc src/main.c -o program.exe
```

### Cara Menjalankan

Setelah proses kompilasi berhasil, jalankan:

```bash
.\program.exe
```

### Contoh Penggunaan

```text
=== Selamat Datang! Kelola Jadwal & Progres konten ===
===== desainmu lebih rapi, cepat dan terstruktur =====

============== PUBLIKASI KONTEN DESAIN ===============
1. Tambah data
2. Tampilkan data
3. Rekap status & persentase siap tayang
4. Urutkan berdasarkan tanggal tayang
5. Cari berdasarkan kode
6. Keluar
Pilih (1-6): 1

=== TAMBAH DATA ===
Kode (>0): 006
Judul Konten: Promo Akhir Tahun
Kanal (1 = IG Feed, 2 = IG Reels, 3 = IG Story): 2
Tanggal tayang (YYYYMMDD): 20261215
Status (1 = Siap Tayang, 2 = Revisi, 3 = Draft): 1
Data berhasil ditambahkan.

Pilih (1-6): 2

==========================================================================
No | Kode | Judul                        | Kanal      | Tgl Tayang | Status
--------------------------------------------------------------------------
1  | 001  | Hari Ibu                     | IG Feed   | 20261204   | Siap Tayang
2  | 002  | Hari Natal                   | IG Feed   | 20261201   | Revisi
3  | 003  | Announcement Libur Panjang   | IG Reels  | 20261206   | Draft
4  | 004  | QnA                          | IG Story  | 20261210   | Siap Tayang
5  | 005  | Konten CSR                   | IG Feed   | 20261202   | Revisi
6  | 006  | Promo Akhir Tahun             | IG Reels  | 20261215   | Siap Tayang

Pilih (1-6): 3

=== REKAP KONTEN ===
Total data  : 6 / 50
Siap Tayang : 3
Revisi      : 2
Draft       : 1
Persentase Siap Tayang: 50.00%

Pilih (1-6): 4

Data diurutkan dari tanggal tayang paling awal.

==========================================================================
No | Kode | Judul                        | Kanal      | Tgl Tayang | Status
--------------------------------------------------------------------------
1  | 002  | Hari Natal                   | IG Feed   | 20261201   | Revisi
2  | 005  | Konten CSR                   | IG Feed   | 20261202   | Revisi
3  | 001  | Hari Ibu                     | IG Feed   | 20261204   | Siap Tayang
4  | 003  | Announcement Libur Panjang   | IG Reels  | 20261206   | Draft
5  | 004  | QnA                          | IG Story  | 20261210   | Siap Tayang
6  | 006  | Promo Akhir Tahun             | IG Reels  | 20261215   | Siap Tayang

Pilih (1-6): 5

Masukkan kode yang dicari: 006
Ditemukan -> Kode: 006 | Judul: Promo Akhir Tahun | Tgl: 20261215 | IG Reels | Siap Tayang

Pilih (1-6): 5

Masukkan kode yang dicari: 999
Kode 999 tidak ditemukan.

Pilih (1-6): 6
```




## 5. Dokumentasi Proyek

Berikut tautan dokumentasi yang terdapat dalam repositori:

- [Usulan Masalah](docs/usulan-masalah.md)
- [Rancangan Program](docs/rancangan.md)
- [Laporan Akhir](docs/laporan.md)
- [Pengujian Program](docs/pengujian.md)
- [Catatan Proses](docs/catatan-proses.md)
- [Penggunaan AI](docs/penggunaan-ai.md)

## 6. Video Presentasi

Link video presentasi proyek (YouTube): [Klik Untuk Menonton Video](https://youtu.be/_Zpl5k2S--I?si=cKAPNc3R-ExTVyLY)

Link video presentasi proyek (Google Drive): [Klik Untuk Menonton Video](https://drive.google.com/drive/folders/12bFRXcPSinLDtogUtyYTEn3xSzZeF7l_)

## 7. Keterbatasan Program

- Program belum mendukung edit atau hapus data, jadi kalau ada salah ketik atau status konten berubah (misalnya dari Draft jadi Siap Tayang), datanya belum bisa diperbarui langsung lewat menu.
- Pengecekan tanggal (`YYYYMMDD`) masih menyamaratakan hari 1–31 untuk semua bulan, belum membedakan jumlah hari di bulan tertentu seperti Februari atau bulan yang cuma sampai tanggal 30.
- Data yang ditambah atau diubah selama program jalan akan hilang saat program ditutup karena tidak memakai basis data maupun penyimpanan berkas.

## 8. Sumber Pustaka

`<stdio.h>` Ini merupakan header bawaan bahasa C yang digunakan untuk menangani proses masukan dan keluaran data melalui fungsi seperti printf() dan scanf().