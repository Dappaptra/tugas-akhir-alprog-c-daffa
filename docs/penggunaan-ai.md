# Penggunaan AI

## 1. ***Prompt (ringkasan):***

Meminta bantuan cara membaca input string yang mengandung spasi di bahasa C (karena scanf("%s", ...) berhenti di spasi) beserta contoh kode dan perbandingannya.

***Ringkasan keluaran AI:***

AI menjelaskan penyebab scanf("%s", ...) terpotong saat ada spasi, lalu memberikan alternatif seperti fgets(str, sizeof(str), stdin) dan scanf(" %[^\n]", str), lengkap dengan catatan mengenai karakter newline (\n) sisa di buffer dan cara membersihkannya.

***Bagian yang diterima, diubah, atau ditolak***:
- Diterima: Penjelasan mengapa scanf("%s", ...) berhenti pada spasi serta penggunaan fgets() sebagai pendekatan utama yang lebih aman dari buffer overflow.

- Diubah: Nama variabel, ukuran array, dan pesan prompt disesuaikan dengan kebutuhan program yang sedang dibuat, serta menambahkan penanganan sisa newline sebelum membaca input string.

- Ditolak: Penggunaan gets() (karena tidak aman / deprecated dan berisiko buffer overflow) serta bagian kode yang tidak relevan dengan alur input program.

***Cara memeriksa hasil***:
Mengompilasi program di terminal, menguji input dengan satu kata, beberapa kata ber-spasi, serta input setelah scanf() numerik/karakter sebelumnya, lalu memastikan output yang tercetak sesuai dengan harapan.

## 2. ***Prompt (ringkasan)***:
Menanyakan bagaimana cara kerja serta apa saja sintaksis utama dalam Markdown untuk menyusun dokumentasi proyek atau laporan agar rapi dan terstruktur.

***Ringkasan keluaran AI***:
AI menjelaskan konsep dasar penulisan Markdown beserta daftar sintaksis penting seperti heading (#), format teks (bold ```**...**```, italic ```*...*```), list bernomor dan poin, inline code (`...`), code block (```c ... ```), tautan, tabel, serta blockquote (>).

***Bagian yang diterima, diubah, atau ditolak***:

- Diterima: Sintaksis heading, list, tabel, dan code block untuk menampilkan potongan kode bahasa C serta struktur dokumentasi proyek.

- Diubah: Contoh teks, judul bagian, dan potongan kode di dalam blok Markdown disesuaikan dengan fitur dan kode program yang sebenarnya dibuat.

- Ditolak: Sintaksis Markdown lanjutan atau ekstensi khusus yang tidak didukung oleh viewer/editor yang digunakan atau tidak diperlukan dalam dokumen.

***Cara memeriksa hasil***:
Membuka hasil pratinjau (preview) file .md di editor (seperti VS Code atau GitHub) dan memastikan setiap elemen—judul, daftar, tabel, serta blok kode—tampil rapi tanpa kesalahan format.