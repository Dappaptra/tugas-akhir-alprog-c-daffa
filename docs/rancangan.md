# Rancangan Program

### 1. FLowchart
![Flowchart](FlowChartfixed.jpg)

### 2. Rancangan Struct
- Menggunakan typedef struct bernama Konten yang disimpan dalam array `data[50]` (kapasitas 50 data, 5 data awal contoh).
- Kode (int): ID unik (`> 0`, tidak boleh duplikat), ditampilkan dengan format `%03d`.
- Judul (char[120]): nama/judul konten desain, dirapikan hingga 28 karakter pada tabel.
- Kanal (int): kategori kanal (`1 = IG Feed, 2 = IG Reels, 3 = IG Story`) via `cetakInfo()`.
- Tgl (int): tanggal tayang format `YYYYMMDD` untuk validasi dan pengurutan Bubble Sort.
- Status (int): status progres (`1 = Siap Tayang, 2 = Revisi, 3 = Draft`) untuk rekap dan persentase Siap Tayang.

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
        printf("\nKapasitas penuh! Maksimal 50 data.\n");
        return n;
    }

    Konten baru;
    int duplikat;

    printf("\n=== TAMBAH DATA ===\n");

    do {
        duplikat = 0;

        printf("Kode (>0): ");
        scanf("%d", &baru.kode);

        if (baru.kode <= 0) {
            printf("Kode harus lebih dari 0!\n");
            duplikat = 1;
        } else {
            for (int i = 0; i < n; i++) {
                if (d[i].kode == baru.kode) {
                    printf("Kode sudah digunakan! Masukkan kode lain.\n");
                    duplikat = 1;
                    break;
                }
            }
        }
    } while (duplikat);

    printf("Judul Konten: ");
    scanf(" %[^\n]", baru.judul);

    do {
        printf("Kanal (1 = IG Feed, 2 = IG Reels, 3 = IG Story): ");
        scanf("%d", &baru.kanal);

        if (baru.kanal < 1 || baru.kanal > 3) {
            printf("Kanal tidak sesuai! Masukkan angka 1 sampai 3.\n");
        }
    } while (baru.kanal < 1 || baru.kanal > 3);

    int tahun, bulan, hari;

    do {
        printf("Tanggal tayang (YYYYMMDD): ");
        scanf("%d", &baru.tgl);

        tahun = baru.tgl / 10000;
        bulan = (baru.tgl / 100) % 100;
        hari = baru.tgl % 100;

        if (tahun <= 0 || bulan < 1 || bulan > 12 || hari < 1 || hari > 31) {
            printf("Format/tanggal tidak valid! Bulan harus 1-12 dan tanggal 1-31 (YYYYMMDD).\n");
        }
    } while (tahun <= 0 || bulan < 1 || bulan > 12 || hari < 1 || hari > 31);

    do {
        printf("Status (1 = Siap Tayang, 2 = Revisi, 3 = Draft): ");
        scanf("%d", &baru.status);

        if (baru.status < 1 || baru.status > 3) {
            printf("Status tidak sesuai! Masukkan angka 1 sampai 3.\n");
        }
    } while (baru.status < 1 || baru.status > 3);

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

    printf("\n==========================================================================\n");
    printf("No | Kode | Judul                        | Kanal      | Tgl Tayang | Status\n");
    printf("--------------------------------------------------------------------------\n");

    for (int i = 0; i < n; i++) {
        printf("%-2d | %03d  | %-28.28s | ", i + 1, d[i].kode, d[i].judul);
        cetakInfo(1, d[i].kanal);
        printf("   | %-10d | ", d[i].tgl);
        cetakInfo(2, d[i].status);
        printf("\n");
    }
}

void rekapData(Konten d[], int n) {
    (void)d;
    (void)n;
    printf("\n[Progres] Fitur rekap status & persentase siap tayang masih dalam tahap pengembangan.\n");
}

void urutTanggal(Konten d[], int n) {
    (void)d;
    (void)n;
    printf("\n[Progres] Fitur pengurutan berdasarkan tanggal tayang masih dalam tahap pengembangan.\n");
}

void cariKode(Konten d[], int n) {
    (void)d;
    (void)n;
    printf("\n[Progres] Fitur pencarian berdasarkan kode masih dalam tahap pengembangan.\n");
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
        printf("\n=== Selamat Datang! Kelola Jadwal & Progres konten ===\n===== desainmu lebih rapi, cepat dan terstruktur =====\n");
        printf("\n============== PUBLIKASI KONTEN DESAIN ===============\n");
        printf("1. Tambah data\n");
        printf("2. Tampilkan data\n");
        printf("3. Rekap status & persentase siap tayang\n");
        printf("4. Urutkan berdasarkan tanggal tayang\n");
        printf("5. Cari berdasarkan kode\n");
        printf("6. Keluar\n");
        printf("Pilih (1-6): ");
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
        } else if (pilih != 6) {
            printf("Pilihan tidak valid (1-6).\n");
        }

    } while (pilih != 6);

    return 0;
}
```

### 4. Kendala dan Upaya Perbaikan

1. **Input kode duplikat atau tidak valid (`<= 0`)**
   - Kendala: Pada draf awal, input kode belum divalidasi sehingga memungkinkan munculnya kode ganda atau nilai `<= 0`.
   - Upaya perbaikan: Menambahkan pengecekan nilai `> 0` dan deteksi duplikasi pada fungsi `tambahData()` sebelum data disimpan.

2. **Validasi input kanal, status, dan tanggal (`YYYYMMDD`)**
   - Kendala: Nilai kanal/status di luar pilihan `1–3` atau format tanggal yang tidak valid berpotensi diterima program.
   - Upaya perbaikan: Menambahkan perulangan validasi batas nilai untuk kanal dan status serta pengecekan tahun, bulan (`1–12`), dan hari (`1–31`) pada tanggal `YYYYMMDD`.