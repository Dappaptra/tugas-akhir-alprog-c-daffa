# Pengujian Program

Pengujian dilakukan untuk memastikan fitur program Penjadwalan dan Pemantauan Publikasi Konten berjalan sesuai dengan fungsinya.

| No. | Skenario / Input | Hasil Diharapkan | Hasil Aktual | Status | Catatan |
|---|---|---|---|---|---|
| 1 | Memilih menu tambah data, kemudian memasukkan kode 006, judul Promo Akhir Tahun, kanal 2, tanggal 20261215, dan status 1. | Data berhasil ditambahkan dan muncul pada daftar konten. | Data berhasil ditambahkan dan masuk ke daftar. | Berhasil* | Menguji penambahan data valid. |
| 2 | Mengubah jumlah data menjadi 0, kemudian memilih menu tampilkan data. | Program menampilkan pesan bahwa data masih kosong. | Program menampilkan pesan "Data masih kosong." | Berhasil* | Menguji kondisi data kosong. |
| 3 | Memilih menu pencarian dan memasukkan kode 001 yang tersedia dalam data awal. | Program menemukan dan menampilkan informasi konten sesuai kode. | Data kode 001 berhasil ditemukan. | Berhasil* | Menguji pencarian data. |
| 4 | Memilih menu pencarian dan memasukkan kode 999 yang tidak tersedia dalam daftar. | Program menampilkan pesan bahwa kode tidak ditemukan. | Program menampilkan pesan "Kode 999 tidak ditemukan." | Berhasil* | Menguji pencarian data yang tidak tersedia. |
| 5 | Memilih menu pengurutan ketika tanggal data awal masih belum berurutan. | Program mengurutkan seluruh data berdasarkan tanggal tayang dari paling awal hingga paling akhir. | Data berhasil ditampilkan berdasarkan urutan tanggal. | Berhasil* | Menguji algoritma Bubble Sort. |
| 6 | Memilih menu tambah data, memasukkan data konten, lalu memasukkan kanal 4 yang tidak valid dan menggantinya dengan kanal 2. | Program menolak kanal 4 dan meminta pengguna memasukkan angka yang valid. | Program menampilkan pesan kesalahan dan menerima input kanal 2. | Berhasil* | Menguji validasi input kanal. |