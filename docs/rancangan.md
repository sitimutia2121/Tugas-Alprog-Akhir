# RANCANGAN PROGRAM
## Program Pencatat Tabungan Pribadi

### 1. Gambaran Umum Program

Program Pencatat Tabungan Pribadi merupakan program berbasis terminal yang dibuat menggunakan bahasa pemrograman C. Program ini dirancang untuk membantu pengguna mencatat transaksi uang masuk dan uang keluar serta mengetahui saldo tabungan yang dimiliki.

Program akan menggunakan menu sederhana sehingga pengguna dapat memilih fitur sesuai kebutuhan.

### 2. Rancangan Menu Program

Menu utama yang direncanakan adalah:

1. Tambah Transaksi
2. Tampilkan Transaksi
3. Hitung Saldo
4. Urutkan Transaksi
5. Cari Transaksi
6. Keluar

### 3. Rancangan Data

Data transaksi yang akan digunakan terdiri dari:

| Nama Data | Tipe Data | Keterangan |
|---|---|---|
| jenis | int | Menentukan uang masuk atau uang keluar |
| keterangan | char | Menyimpan nama atau deskripsi transaksi |
| nominal | int | Menyimpan jumlah uang dalam transaksi |

Data tersebut direncanakan disimpan menggunakan `struct` dan array dengan kapasitas maksimal 100 transaksi.

### 4. Rancangan Fungsi

Program direncanakan memiliki beberapa fungsi berikut:

| Nama Fungsi | Kegunaan |
|---|---|
| tambahTransaksi() | Menambahkan transaksi baru |
| tampilkanTransaksi() | Menampilkan seluruh transaksi |
| hitungSaldo() | Menghitung jumlah saldo |
| urutkanTransaksi() | Mengurutkan transaksi berdasarkan nominal |
| cariTransaksi() | Mencari transaksi berdasarkan keterangan |

Fungsi utama `main()` digunakan untuk menjalankan menu dan mengatur alur program.

### 5. Rancangan Algoritma

**A. Alur Program**

1. Program dimulai.
2. Program menampilkan judul dan menu utama.
3. Pengguna memilih menu.
4. Program menjalankan fitur sesuai pilihan.
5. Setelah fitur selesai, program kembali menampilkan menu.
6. Program berhenti ketika pengguna memilih menu keluar.

**B. Perhitungan Saldo**

Saldo dihitung dengan cara menjumlahkan seluruh transaksi uang masuk, kemudian mengurangi seluruh transaksi uang keluar.

**C. Pengurutan Data (Sorting)**

Pengurutan transaksi direncanakan menggunakan algoritma Bubble Sort berdasarkan nominal, dari yang terkecil hingga terbesar.

**D. Pencarian Data (Searching)**

Pencarian transaksi direncanakan menggunakan algoritma Linear Search berdasarkan keterangan transaksi.

### 6. Rencana Pengembangan

Pengembangan program akan dilakukan secara bertahap, dimulai dari pembuatan tampilan awal, penambahan menu, pencatatan transaksi, perhitungan saldo, pengurutan, hingga pencarian transaksi.

Setiap fitur akan diuji setelah selesai dibuat agar program dapat berjalan sesuai tujuan.

## 7. Pseudocode Program

1. Mulai program.
2. Tampilkan judul Program Pencatat Tabungan Pribadi.
3. Tampilkan menu utama yang terdiri dari enam pilihan.
4. Minta pengguna memasukkan pilihan menu.
5. Periksa pilihan yang dimasukkan:
   - Jika memilih 1, jalankan proses tambah transaksi:
     - Masukkan jenis transaksi.
     - Periksa apakah jenis transaksi berupa uang masuk atau uang keluar.
     - Jika jenis tidak valid, tampilkan pesan kesalahan.
     - Masukkan keterangan dan nominal transaksi.
     - Periksa apakah nominal lebih dari nol.
     - Periksa apakah kapasitas data masih tersedia.
     - Jika valid, simpan transaksi ke dalam array.
   - Jika memilih 2, tampilkan seluruh transaksi yang tersimpan. Jika belum ada transaksi, tampilkan pesan bahwa data masih kosong.
   - Jika memilih 3, hitung saldo dengan mengurangi total uang keluar dari total uang masuk.
   - Jika memilih 4, urutkan transaksi berdasarkan nominal menggunakan Bubble Sort.
   - Jika memilih 5, cari transaksi berdasarkan keterangan menggunakan Linear Search.
   - Jika memilih 6, akhiri program.
   - Jika pilihan tidak sesuai, tampilkan pesan bahwa pilihan tidak valid.
6. Tampilkan kembali menu utama selama pengguna belum memilih keluar.
7. Selesai.