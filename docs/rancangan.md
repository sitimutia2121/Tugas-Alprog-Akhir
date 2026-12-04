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
3. Tampilkan menu utama.
4. Minta pengguna memilih menu.
5. Jika pengguna memilih:
   - **1. Tambah transaksi:** masukkan jenis transaksi, keterangan, dan nominal.
   - **2. Tampilkan transaksi:** tampilkan seluruh transaksi yang tersimpan.
   - **3. Hitung saldo:** hitung total uang masuk dikurangi total uang keluar.
   - **4. Urutkan transaksi:** urutkan transaksi berdasarkan nominal.
   - **5. Cari transaksi:** cari transaksi berdasarkan keterangan.
   - **6. Keluar:** akhiri program.
6. Jika pilihan tidak sesuai, tampilkan pesan kesalahan.
7. Kembali ke menu utama selama pengguna belum memilih keluar.
8. Selesai.
