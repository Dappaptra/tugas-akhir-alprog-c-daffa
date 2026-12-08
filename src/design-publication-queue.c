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

    float persenSiap = (siap * 100.0f) / n;

    printf("\n=== REKAP KONTEN ===\n");
    printf("Total data  : %d / 50\n", n);
    printf("Siap Tayang : %d\n", siap);
    printf("Revisi      : %d\n", revisi);
    printf("Draft       : %d\n", draft);
    printf("Persentase Siap Tayang: %.2f%%\n", persenSiap);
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

    printf("\nData diurutkan dari tanggal tayang paling awal.\n");
    tampilData(d, n);
}

void cariKode(Konten d[], int n) {
    if (n == 0) {
        printf("\nData masih kosong.\n");
        return;
    }

    int target;
    int idx = -1;

    printf("\nMasukkan kode yang dicari: ");
    scanf("%d", &target);

    for (int i = 0; i < n; i++) {
        if (d[i].kode == target) {
            idx = i;
            break;
        }
    }

    if (idx != -1) {
        printf("Ditemukan -> Kode: %03d | Judul: %s | Tgl: %d | ", d[idx].kode, d[idx].judul, d[idx].tgl);
        cetakInfo(1, d[idx].kanal);
        printf(" | ");
        cetakInfo(2, d[idx].status);
        printf("\n");
    } else {
        printf("Kode %d tidak ditemukan.\n", target);
    }
}

int main(void) {
    Konten data[50] = {
        {001, "Hari Ibu", 1, 20261204, 1},
        {002, "Hari Natal", 1, 20261201, 2},
        {003, "Announcement Libur Panjang", 2, 20261206, 3},
        {004, "QnA", 3, 20261210, 1},
        {005, "Konten CSR", 1, 20261202, 2}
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