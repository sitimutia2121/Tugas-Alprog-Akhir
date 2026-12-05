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

        printf("\nMasukkan pilihan menu: ");
        scanf("%d", &pilihan);
        if (pilihan == 1) {
        tambahTransaksi();
        }
        else if (pilihan == 2) {
        printf("Kamu memilih Tampilkan Transaksi.\n");
        }
        else if (pilihan == 3) {
        printf("Kamu memilih Hitung Saldo.\n");
        }
        else if (pilihan == 4) {
        printf("Kamu memilih Urutkan Transaksi.\n");
        }
        else if (pilihan == 5) {
        printf("Kamu memilih Cari Transaksi.\n");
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