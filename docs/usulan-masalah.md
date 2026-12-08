# Penjadwalan & Pemantauan Publikasi Konten Desain

### 1. Latar Belakang Masalah dan Calon Pengguna
Pengelolaan konten paralel di Instagram Feed, Reels, dan Story dengan tenggat serta status berbeda (Draft, Revisi, Siap Tayang) menyulitkan pengaturan jadwal dan pemantauan progres sehingga konten berisiko terlewat menjelang tayang. Dibutuhkan program sederhana untuk mengatur data, jadwal, dan status publikasi secara terstruktur. Calon penggunanya adalah anggota divisi publikasi/desain organisasi, staf atau peserta magang PR/Humas, maupun pengelola media sosial yang mengatur banyak jadwal konten secara mandiri atau dalam tim kecil.

### 3. Bukti Konteks
Dari pengalaman langsung waktu mengurus publikasi di divisi publikasi dan desain organisasi sekolah, lalu berlanjut saat magang di divisi Public Relations perusahaan BUMN, ada dua kendala utama yang sering muncul:
- Susah melihat urutan jadwal tayang terdekat karena daftar konten belum terurut tanggalnya saat memegang banyak desain sekaligus.
- Jadwal padat butuh pencatatan tanggal dan status kesiapan konten yang lebih rapi agar tidak terjadi jadwal bentrok maupun keterlambatan tayang.

### 4. Solusi
Program berbasis terminal bahasa C untuk mencatat dan merapikan jadwal serta progres publikasi konten IG Feed, Reels, dan Story—mulai dari input dan lihat data, rekap status beserta persentase siap tayang, urutkan tanggal tayang terawal, sampai cari data lewat kode.

### 5. Batasan Masalah
- Belum ada fitur edit atau hapus data, sehingga salah input maupun perubahan status (misalnya Draft ke Siap Tayang) tidak bisa diubah langsung di program.
- Validasi tanggal (`YYYYMMDD`) hanya mengecek hari 1–31 untuk semua bulan, belum membedakan jumlah hari tiap bulan seperti Februari atau bulan berhari 30.

### 6. Rencana Data, Sorting, dan Searching
- Data disimpan dalam array of struct (maksimal 50 data, 5 data awal) berisi kode, judul, kanal, tanggal tayang (`YYYYMMDD`), dan status, lengkap dengan rekap status serta persentase siap tayang.
- Sorting pakai Bubble Sort untuk mengurutkan tanggal tayang dari paling awal.
- Searching pakai Linear Search untuk mencari konten berdasarkan kode.