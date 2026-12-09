# Program Pencatat Tabungan Pribadi

Nama: Siti Mutia  
Kelas: 1A  
Program Studi: Mekatronika dan Kecerdasan Buatan (MKB)  
Universitas: Universitas Pendidikan Indonesia, Kampus Purwakarta

## 1. Deskripsi Program

Program Pencatat Tabungan Pribadi merupakan program berbasis bahasa C yang dibuat untuk membantu pengguna mencatat pemasukan dan pengeluaran tabungan. Melalui program ini, pengguna dapat menambahkan transaksi, melihat riwayat transaksi, menghitung saldo, mengurutkan transaksi, dan mencari transaksi berdasarkan keterangannya.

Program ini dibuat sebagai proyek tugas akhir mata kuliah Algoritma dan Pemrograman C dengan menerapkan konsep dasar pemrograman.

## 2. Latar Belakang dan Tujuan

Pencatatan pemasukan dan pengeluaran penting dilakukan agar pengguna dapat mengetahui kondisi keuangannya. Namun, pencatatan yang tidak teratur dapat membuat pengguna kesulitan mengetahui jumlah uang yang masuk, keluar, dan tersisa.

Program ini dibuat sebagai solusi sederhana untuk membantu pencatatan tabungan secara manual agar lebih teratur dan mudah dipantau.
Program ini ditujukan untuk pelajar, mahasiswa, dan masyarakat umum yang ingin mencatat pemasukan serta pengeluaran pribadi secara sederhana.

Tujuan program:
- Membantu mencatat pemasukan dan pengeluaran.
- Menampilkan riwayat transaksi.
- Menghitung saldo berdasarkan transaksi.
- Memudahkan pencarian dan pengurutan transaksi.

## 3. Fitur Program

1. Tambah Transaksi: mencatat uang masuk atau uang keluar.
2. Tampilkan Transaksi: menampilkan seluruh transaksi yang telah dimasukkan.
3. Hitung Saldo: menghitung saldo dari pemasukan dikurangi pengeluaran.
4. Urutkan Transaksi: mengurutkan transaksi berdasarkan nominal menggunakan Bubble Sort.
5. Cari Transaksi: mencari transaksi berdasarkan keterangan menggunakan Linear Search.
6. Keluar: mengakhiri program.

## 4. Penerapan Konsep Bahasa C

| Konsep | Penerapan |
|---|---|
| Struct | Menyimpan jenis, keterangan, dan nominal transaksi dalam `struct Tabungan`. |
| Array | Menyimpan data transaksi dalam array `data[100]`. |
| Fungsi | Memisahkan fitur program ke dalam beberapa fungsi. |
| Percabangan | Memproses pilihan menu dan jenis transaksi. |
| Perulangan | Mengulang menu dan membaca data transaksi. |
| Bubble Sort | Mengurutkan transaksi berdasarkan nominal. |
| Linear Search | Mencari transaksi berdasarkan keterangan. |

## 5. Lingkungan Pengembangan

- Bahasa pemrograman: C
- Editor: Visual Studio Code
- Compiler: GCC
- Sistem operasi: Windows

## 6. Cara Menjalankan Program

Pastikan GCC sudah terpasang. Buka terminal pada folder utama proyek, kemudian jalankan perintah berikut untuk melakukan kompilasi:

```bash
gcc src/main.c -o tabungan.exe
```

Setelah berhasil dikompilasi, jalankan program menggunakan:

```powershell
.\tabungan.exe
```

## 7. Contoh Penggunaan

Contoh memasukkan transaksi uang masuk:

```text
Pilihan menu: 1
Jenis transaksi: 1
Keterangan: Uang saku
Nominal: 50000
```

Pengguna dapat memilih menu lainnya untuk melihat transaksi, menghitung saldo, mengurutkan, atau mencari transaksi.

## 8. Struktur Dokumentasi

- [Kode Program](src/main.c)
- [Usulan Masalah](docs/usulan-masalah.md)
- [Rancangan Program](docs/rancangan.md)
- [Laporan Proyek](docs/laporan.md)
- [Pengujian Program](docs/pengujian.md)
- [Catatan Proses](docs/catatan-proses.md)
- [Pernyataan Penggunaan AI](docs/penggunaan-ai.md)

## 9. Batasan Program

- Data transaksi hanya disimpan selama program berjalan dan tidak tersimpan setelah program ditutup.
- Pencatatan dilakukan secara manual.
- Program tidak terhubung dengan rekening bank atau dompet digital.
- Pencarian transaksi dilakukan berdasarkan keterangan yang dimasukkan.

## 10. Library yang Digunakan

Program menggunakan library standar bahasa C:
- `stdio.h` untuk input dan output.
- `string.h` untuk pengolahan string.

Kedua library tersebut merupakan library standar bahasa C dan tidak memerlukan instalasi tambahan.

## 11. Video Demonstrasi

Video demonstrasi program akan ditambahkan setelah proses perekaman dan pengunggahan selesai.

[Link video:] (https://www.instagram.com/reel/Dgtz6g9SGK5/?gwpx=enpvYmdyOWxqNjEy)
              (https://youtu.be/U-3SN_W5lMM)