Nama : Daffa Dwi Putra
Kelas : MKB 1B

**Penjadwalan & Pemantauan Publikasi Konten Desain**

1. Latar Belakang Masalah

Dalam kegiatan pengelolaan media sosial, penjadwalan dan pemantauan publikasi konten merupakan hal yang perlu diperhatikan. Pengelolaan beberapa konten melalui kanal yang berbeda, seperti Instagram Feed, Instagram Reels, dan Instagram Story, dapat menimbulkan kesulitan dalam mengatur jadwal serta mengetahui perkembangan setiap konten. Selain itu, konten yang masih berstatus draft atau revisi perlu dipantau agar tidak terlewat sebelum dipublikasikan.

Oleh karena itu, diperlukan program sederhana yang dapat membantu mengelola data konten, mengatur tanggal tayang, dan memantau status publikasinya secara lebih terorganisasi.

2. Konteks dan Calon Pengguna

Permasalahan ini berkaitan dengan kegiatan pengelolaan media sosial, khususnya dalam proses perencanaan dan pemantauan publikasi konten. Calon pengguna program ini adalah individu atau tim yang bertanggung jawab dalam mengelola jadwal publikasi konten pada berbagai kanal media sosial.

3. Bukti Konteks(Empathize)

Bukti empathize diperoleh melalui pengamatan terhadap proses pengelolaan dan penjadwalan konten media sosial. Pengamatan difokuskan pada kebutuhan pencatatan tanggal tayang, pengelompokan kanal publikasi, serta pemantauan status konten agar proses publikasi lebih terorganisasi.

4. Solusi dan Manfaat

Solusi yang ditawarkan adalah membuat program berbasis terminal menggunakan bahasa C untuk membantu proses penjadwalan dan pemantauan publikasi konten.

Program ini memiliki beberapa fitur, yaitu:
a. Menambahkan data konten berupa kode, judul, kanal, tanggal tayang, dan status.
b. Menampilkan seluruh data konten yang telah dimasukkan.
c. Menampilkan rekapitulasi jumlah konten berdasarkan status Siap Tayang, Revisi, dan Draft.
d. Menghitung persentase konten yang berstatus Siap Tayang.
e. Mengurutkan data berdasarkan tanggal tayang dari yang paling awal menggunakan Bubble Sort.
f. Mencari data konten berdasarkan kode menggunakan Linear Search.

Dengan adanya program ini, pengguna diharapkan dapat mengelola jadwal publikasi dan mengetahui perkembangan status setiap konten dengan lebih mudah.

5. Batasan Masalah

a. Program dibuat menggunakan bahasa C dan dijalankan melalui terminal.
b. Kapasitas penyimpanan dibatasi maksimal 20 data konten.
c. Data yang digunakan berupa data simulasi.
d. Kanal publikasi dibatasi pada Instagram Feed, Instagram Reels, dan Instagram Story.
e. Status konten dibatasi menjadi Siap Tayang, Revisi, dan Draft.
f. Program tidak terhubung langsung dengan platform media sosial.
g. Program tidak melakukan publikasi konten secara otomatis.
h. Data yang telah dimasukkan tidak tersimpan secara permanen. Ketika program ditutup, seluruh data yang d imasukkan selama program berjalan akan hilang.
i. Program belum menyediakan fitur edit atau pembaruan data, sehingga kesalahan penulisan judul maupun perubahan status konten, seperti dari Draft menjadi Siap Tayang, tidak dapat diperbaiki melalui program.
j. Program belum menyediakan fitur hapus data, sehingga konten yang sudah tidak diperlukan tetap tersimpan dan dapat memenuhi kapasitas penyimpanan yang tersedia.

6. Rencana Data dan Algoritma

a. Struktur data menggunakan struct dengan atribut kode, judul, kanal, tanggal tayang, dan status.
b. Array of struct digunakan untuk menyimpan maksimal 20 data konten.
c. Disediakan 5 data awal sebagai contoh demonstrasi.
d. Sorting menggunakan Bubble Sort untuk mengurutkan konten berdasarkan tanggal tayang dari yang paling awal.
e. Searching menggunakan Linear Search untuk mencari konten berdasarkan kode.
f. Pengolahan data dilakukan melalui perhitungan jumlah konten berdasarkan status dan persentase konten Siap Tayang.