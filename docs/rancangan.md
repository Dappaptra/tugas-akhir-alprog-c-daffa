# Rancangan Program

### 1. FLowchart

![Flowchart](Flowchartfix.jpg)

### 2. Daftar Fungsi

Program memiliki fungsi-fungsi berikut:
- `cetakInfo()`: menampilkan keterangan kanal publikasi atau status konten berdasarkan kode yang diberikan.
- `tambahData()`: menambahkan data konten baru yang terdiri dari kode, judul, kanal, tanggal tayang, dan status.
- `tampilData()`: menampilkan seluruh data konten yang tersimpan.
- `rekapData()`: menghitung jumlah konten berdasarkan status serta persentase konten Siap Tayang.
- `urutTanggal()`: mengurutkan data konten berdasarkan tanggal tayang menggunakan algoritma Bubble Sort.
- `cariKode()`: mencari data konten berdasarkan kode menggunakan algoritma Linear Search.
- `main()`: menjalankan program, menampilkan menu utama, menerima pilihan pengguna, dan memanggil fungsi sesuai pilihan.

### 3. Kode Program Non-Final
Kode berikut merupakan draf awal implementasi program sebelum penyempurnaan akhir (seperti penambahan validasi input yang lebih ketat, perapihan format kolom, dan perhitungan persentase pada rekap).

```c
#include <stdio.h>

typedef struct {
    int kode;
    char judul[120];
    int kanal;
    int tgl;
    int status;
} Konten;

void cetakInfo(int jenis, int nilai) {
    if (jenis == 1) {
        if (nilai == 1) {
            printf("IG Feed");
        } else if (nilai == 2) {
            printf("IG Reels");
        } else {
            printf("IG Story");
        }
    } else {
        if (nilai == 1) {
            printf("Siap Tayang");
        } else if (nilai == 2) {
            printf("Revisi");
        } else {
            printf("Draft");
        }
    }
}

int tambahData(Konten d[], int n) {
    if (n >= 50) {
        printf("\nKapasitas penuh!\n");
        return n;
    }

    Konten baru;

    printf("\n=== TAMBAH DATA ===\n");
    printf("Kode: ");
    scanf("%d", &baru.kode);

    printf("Judul Konten: ");
    scanf(" %[^\n]", baru.judul);

    printf("Kanal (1 = IG Feed, 2 = IG Reels, 3 = IG Story): ");
    scanf("%d", &baru.kanal);

    printf("Tanggal tayang (YYYYMMDD): ");
    scanf("%d", &baru.tgl);

    printf("Status (1 = Siap Tayang, 2 = Revisi, 3 = Draft): ");
    scanf("%d", &baru.status);

    d[n] = baru;
    n++;

    printf("Data berhasil ditambahkan.\n");
    return n;
}

void tampilData(Konten d[], int n) {
    if (n == 0) {
        printf("\nData masih kosong.\n");
        return;
    }

    printf("\n=== DAFTAR KONTEN ===\n");
    for (int i = 0; i < n; i++) {
        printf("%d. Kode: %d | Tgl: %d | ", i + 1, d[i].kode, d[i].tgl);
        cetakInfo(1, d[i].kanal);
        printf(" | ");
        cetakInfo(2, d[i].status);
        printf("\n");
    }
}

void rekapData(Konten d[], int n) {
    if (n == 0) {
        printf("\nData masih kosong.\n");
        return;
    }

    int siap = 0, revisi = 0, draft = 0;

    for (int i = 0; i < n; i++) {
        if (d[i].status == 1) {
            siap++;
        } else if (d[i].status == 2) {
            revisi++;
        } else {
            draft++;
        }
    }

    printf("\n=== REKAP KONTEN ===\n");
    printf("Total data  : %d\n", n);
    printf("Siap Tayang : %d\n", siap);
    printf("Revisi      : %d\n", revisi);
    printf("Draft       : %d\n", draft);
}

void urutTanggal(Konten d[], int n) {
    if (n == 0) {
        printf("\nData masih kosong.\n");
        return;
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (d[j].tgl > d[j + 1].tgl) {
                Konten temp = d[j];
                d[j] = d[j + 1];
                d[j + 1] = temp;
            }
        }
    }

    printf("\nData berhasil diurutkan berdasarkan tanggal.\n");
    tampilData(d, n);
}

void cariKode(Konten d[], int n) {
    if (n == 0) {
        printf("\nData masih kosong.\n");
        return;
    }

    int target, ketemu = 0;
    printf("\nMasukkan kode yang dicari: ");
    scanf("%d", &target);

    for (int i = 0; i < n; i++) {
        if (d[i].kode == target) {
            printf("Ditemukan -> Kode: %d | Tgl: %d | ", d[i].kode, d[i].tgl);
            cetakInfo(1, d[i].kanal);
            printf(" | ");
            cetakInfo(2, d[i].status);
            printf("\n");
            ketemu = 1;
            break;
        }
    }

    if (!ketemu) {
        printf("Kode tidak ditemukan.\n");
    }
}

int main(void) {
    Konten data[50] = {
        {1, "Hari Ibu", 1, 20261204, 1},
        {2, "Hari Natal", 1, 20261201, 2},
        {3, "Announcement Libur Panjang", 2, 20261206, 3},
        {4, "QnA", 3, 20261210, 1},
        {5, "Konten CSR", 1, 20261202, 2}
    };

    int jumlah = 5;
    int pilih;

    do {
        printf("\n=== PUBLIKASI KONTEN DESAIN ===\n");
        printf("1. Tambah data\n");
        printf("2. Tampilkan data\n");
        printf("3. Rekap status\n");
        printf("4. Urutkan berdasarkan tanggal\n");
        printf("5. Cari berdasarkan kode\n");
        printf("6. Keluar\n");
        printf("Pilih: ");
        scanf("%d", &pilih);

        if (pilih == 1) {
            jumlah = tambahData(data, jumlah);
        } else if (pilih == 2) {
            tampilData(data, jumlah);
        } else if (pilih == 3) {
            rekapData(data, jumlah);
        } else if (pilih == 4) {
            urutTanggal(data, jumlah);
        } else if (pilih == 5) {
            cariKode(data, jumlah);
        }

    } while (pilih != 6);

    return 0;
}
```

### 4. Kendala dan Upaya Perbaikan

1. **Input kode duplikat atau tidak valid (`<= 0`)**
   - **Kendala:** Pada draf awal, input kode belum divalidasi sehingga memungkinkan munculnya kode ganda atau nilai `<= 0`.
   - **Upaya perbaikan:** Menambahkan pengecekan nilai `> 0` dan deteksi duplikasi pada fungsi `tambahData()` sebelum data disimpan.

2. **Validasi input kanal, status, dan tanggal (`YYYYMMDD`)**
   - **Kendala:** Nilai kanal/status di luar pilihan `1–3` atau format tanggal yang tidak valid berpotensi diterima program.
   - **Upaya perbaikan:** Menambahkan perulangan validasi batas nilai untuk kanal dan status serta pengecekan tahun, bulan (`1–12`), dan hari (`1–31`) pada tanggal `YYYYMMDD`.

3. **Tampilan kode berawalan nol dan kerapian kolom tabel**
   - **Kendala:** Tipe data `int` tidak mempertahankan nol di depan (`001` tercetak `1`), dan perubahan format cetak dapat menggeser garis tabel.
   - **Upaya perbaikan:** Menggunakan format `%03d` saat menampilkan kode dan menyesuaikan spasi kolom pada `tampilData()` serta `cariKode()`.

4. **Kelengkapan informasi rekap status konten**
   - **Kendala:** Rekap awal hanya menampilkan jumlah data per status tanpa persentase konten yang siap tayang.
   - **Upaya perbaikan:** Menambahkan perhitungan persentase konten berstatus *Siap Tayang* pada fungsi `rekapData()`.

5. **Sinkronisasi perubahan saat unggah ke GitHub**
   - **Kendala:** Proses `git push` sempat tertolak (`fetch first`) karena adanya pembaruan di repository remote atau perubahan lokal yang belum di-*commit*.
   - **Upaya perbaikan:** Melakukan `git add .` dan `git commit` pada perubahan lokal, lalu menyinkronkannya dengan `git pull` sebelum melakukan `git push`.
