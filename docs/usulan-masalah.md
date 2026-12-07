# Penjadwalan & Pemantauan Publikasi Konten Desain

### 1. Latar Belakang Masalah

Dalam kegiatan pengelolaan media sosial, penjadwalan dan pemantauan publikasi konten merupakan hal yang perlu diperhatikan. Pengelolaan beberapa konten melalui kanal yang berbeda, seperti Instagram Feed, Instagram Reels, dan Instagram Story, dapat menimbulkan kesulitan dalam mengatur jadwal serta mengetahui perkembangan setiap konten. Selain itu, konten yang masih berstatus draft atau revisi perlu dipantau agar tidak terlewat sebelum dipublikasikan.

Oleh karena itu, diperlukan program sederhana yang dapat membantu mengelola data konten, mengatur tanggal tayang, dan memantau status publikasinya secara lebih terorganisasi.

### 2. Konteks dan Calon Pengguna

Permasalahan ini terjadi dalam alur kerja pengelolaan dan penjadwalan konten desain media sosial (seperti Instagram Feed, Instagram Reels, dan Instagram Story) yang dikerjakan secara paralel dengan tenggat waktu serta status pengerjaan (Draft, Revisi, dan Siap Tayang) yang berbeda-beda. Calon pengguna program ini adalah individu atau tim kecil pengelola konten—seperti divisi publikasi dan desain organisasi, staf atau peserta magang Public Relations (Humas), maupun admin media sosial yang membutuhkan pencatatan jadwal serta pemantauan status konten secara sederhana dan terstruktur.

### 3. Bukti Konteks(Empathize)

Bukti empathize diperoleh melalui pengamatan serta pengalaman yang dialami langsung oleh penulis dalam mengelola publikasi konten media sosial, baik saat menjabat di divisi publikasi dan desain grafis pada organisasi sekolah maupun saat menjalani program magang (internship) di divisi Public Relations salah satu perusahaan BUMN.

Berdasarkan pengalaman pribadi penulis tersebut, ditemukan beberapa kendala utama yang dirasakan langsung di lapangan:
- Kesulitan menentukan prioritas deadline terdekat: Saat menangani berbagai desain konten secara bersamaan di organisasi sekolah, penulis mengalami kesulitan dalam mengidentifikasi konten mana yang memiliki tenggat waktu tayang paling dekat karena pencatatan jadwal belum tersusun secara terurut.

- Kebutuhan struktur jadwal pada alur kerja yang padat: Saat menjalani magang di divisi Public Relations BUMN dengan intensitas publikasi yang tinggi, penulis merasakan perlunya pencatatan jadwal penayangan dan status kesiapan konten yang lebih terstruktur agar tidak terjadi tumpang tindih maupun keterlambatan publikasi.

### 4. Solusi dan Manfaat

Solusi yang ditawarkan adalah membuat program berbasis terminal menggunakan bahasa C untuk membantu proses penjadwalan dan pemantauan publikasi konten.

Program ini memiliki beberapa fitur, yaitu:
- Menambahkan data konten berupa kode, judul, kanal, tanggal tayang, dan status.
- Menampilkan seluruh data konten yang telah dimasukkan.
- Menampilkan rekapitulasi jumlah konten berdasarkan status Siap Tayang, Revisi, dan Draft.
- Menghitung persentase konten yang berstatus Siap Tayang.
- Mengurutkan data berdasarkan tanggal tayang dari yang paling awal menggunakan Bubble Sort.
- Mencari data konten berdasarkan kode menggunakan Linear Search.

Dengan adanya program ini, pengguna diharapkan dapat mengelola jadwal publikasi dan mengetahui perkembangan status setiap konten dengan lebih mudah.

### 5. Batasan Masalah

- Program dibuat menggunakan bahasa C dan dijalankan melalui terminal.
- Kapasitas penyimpanan dibatasi maksimal 20 data konten.
- Data yang digunakan berupa data simulasi.
- Kanal publikasi dibatasi pada Instagram Feed, Instagram Reels, dan Instagram Story.
- Status konten dibatasi menjadi Siap Tayang, Revisi, dan Draft.
- Program tidak terhubung langsung dengan platform media sosial.
- Program tidak melakukan publikasi konten secara otomatis.
- Data yang telah dimasukkan tidak tersimpan secara permanen. Ketika program ditutup, seluruh data yang d imasukkan selama program berjalan akan hilang.
- Program belum menyediakan fitur edit atau pembaruan data, sehingga kesalahan penulisan judul maupun perubahan status konten, seperti dari Draft menjadi Siap Tayang, tidak dapat diperbaiki melalui program.
- Program belum menyediakan fitur hapus data, sehingga konten yang sudah tidak diperlukan tetap tersimpan dan dapat memenuhi kapasitas penyimpanan yang tersedia.

### 6. Rencana Data dan Algoritma

- Struktur data menggunakan struct dengan atribut kode, judul, kanal, tanggal tayang, dan status.
- Array of struct digunakan untuk menyimpan maksimal 20 data konten.
- Disediakan 5 data awal sebagai contoh demonstrasi.
- Sorting menggunakan Bubble Sort untuk mengurutkan konten berdasarkan tanggal tayang dari yang paling awal.
- Searching menggunakan Linear Search untuk mencari konten berdasarkan kode.
- Pengolahan data dilakukan melalui perhitungan jumlah konten berdasarkan status dan persentase konten Siap Tayang.