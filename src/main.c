#include <stdio.h>
#include <string.h>
// menyimpan struktur data tabungan
struct Tabungan {
    int jenis;
    char keterangan[50];
    int nominal;
};

struct Tabungan data[100];
int jumlahData = 0;

void tambahTransaksi() {
    int jenis;
    char keterangan[50];
    int nominal;


    printf("\nJenis Transaksi:\n");
    printf("1. Uang Masuk\n");
    printf("2. Uang Keluar\n");
    printf("Pilih jenis transaksi: ");
    scanf("%d", &jenis);

    if (jenis != 1 && jenis != 2) {
        printf("Jenis transaksi tidak valid.\n");
    return;
        }

    printf("Masukkan keterangan transaksi: ");
    scanf(" %[^\n]", keterangan);

    printf("Masukkan nominal transaksi: ");
    scanf("%d", &nominal);

        if (nominal <= 0) {
        printf("Nominal harus lebih dari 0.\n");
        return;
    }

    if (jumlahData >= 100) {
        printf("Data transaksi sudah penuh.\n");
    return;
        }

    data[jumlahData].jenis = jenis;
    strcpy(data[jumlahData].keterangan, keterangan);
    data[jumlahData].nominal = nominal;
    jumlahData++;

    printf("Transaksi berhasil ditambahkan!\n");

    }

    void tampilkanTransaksi() {
            if (jumlahData == 0) {
        printf("Belum ada transaksi.\n");
        return;
        }

        printf("\n===== DAFTAR TRANSAKSI =====\n");

        for (int i = 0; i < jumlahData; i++) {
            printf("\nTransaksi ke-%d\n", i + 1);
            if (data[i].jenis == 1) {
                printf("Jenis: Uang Masuk\n");
                }
                    else {
                    printf("Jenis: Uang Keluar\n");
                    }
                    printf("Keterangan: %s\n", data[i].keterangan);
                    printf("Nominal: Rp%d\n", data[i].nominal);
        }
    }
    
    void hitungSaldo() {
    int saldo = 0;

    for (int i = 0; i < jumlahData; i++) {
        if (data[i].jenis == 1) {
            saldo += data[i].nominal;
            }
            else {
            saldo -= data[i].nominal;
            }
    }

    printf("\n===== TOTAL SALDO =====\n");
    printf("Saldo saat ini: Rp%d\n", saldo);
    
    }

    void urutkanTransaksi() {
    if (jumlahData == 0) {
        printf("Belum ada transaksi untuk diurutkan.\n");
        return;
    }

    struct Tabungan sementara;

    for (int i = 0; i < jumlahData - 1; i++) {
        for (int j = 0; j < jumlahData - i - 1; j++) {
            if (data[j].nominal > data[j + 1].nominal) {
                sementara = data[j];
                data[j] = data[j + 1];
                data[j + 1] = sementara;
            }
        }
    }

    printf("Transaksi berhasil diurutkan!\n");
    tampilkanTransaksi();
    }

void cariTransaksi() {
        if (jumlahData == 0) {
        printf("Belum ada transaksi untuk dicari.\n");
        return;
    }

    char cari[50];
    int ditemukan = 0;

    printf("Masukkan keterangan yang ingin dicari: ");
    scanf(" %[^\n]", cari);

    for (int i = 0; i < jumlahData; i++) {
        if (strcmp(data[i].keterangan, cari) == 0) {
            printf("\nTransaksi ditemukan!\n");

            if (data[i].jenis == 1) {
                printf("Jenis: Uang Masuk\n");
            }
            else {
                printf("Jenis: Uang Keluar\n");
            }

            printf("Keterangan: %s\n", data[i].keterangan);
            printf("Nominal: Rp%d\n", data[i].nominal);

            ditemukan = 1;
            break;
        }
    }

    if (ditemukan == 0) {
        printf("Transaksi tidak ditemukan.\n");
    }

}

    int main() {

        int pilihan;

        printf("====================================\n");

        printf("========================================\n");
        printf("      PROGRAM PENCATAT TABUNGAN PRIBADI\n");
        printf("========================================\n");

        printf("Program untuk mencatat tabungan pribadi.\n");

        do {

        printf("\n===== MENU UTAMA =====\n");
        printf("1. Tambah Transaksi\n");
        printf("2. Tampilkan Transaksi\n");
        printf("3. Hitung Saldo\n");
        printf("4. Urutkan Transaksi\n");
        printf("5. Cari Transaksi\n");
        printf("6. Keluar\n");

char input[20];

printf("\nMasukkan pilihan menu: ");

if (fgets(input, sizeof(input), stdin) == NULL) {
    printf("\nInput berakhir.\n");
    break;
}

if (sscanf(input, "%d", &pilihan) != 1) {
    printf("Pilihan harus berupa angka.\n");
    pilihan = 0;
}

        if (pilihan == 1) {
        tambahTransaksi();
}
        else if (pilihan == 2) {
        tampilkanTransaksi();
}
        else if (pilihan == 3) {
        hitungSaldo();
}
        else if (pilihan == 4) {
        urutkanTransaksi();
}
        else if (pilihan == 5) {
    cariTransaksi();
}
        else if (pilihan == 6) {    
        printf("Kamu memilih Keluar.\n");
    }    
        else {
        printf("Pilihan tidak valid.\n");
    } 

        } while (pilihan != 6);

        return 0;
    }