# Laporan Proyek Akhir
## Program Pencatat Tabungan Pribadi

**Nama:** Siti Mutia  
**Kelas:** 1A  
**Program Studi:** Mekatronika dan Kecerdasan Buatan  
**Mata Kuliah:** Algoritma dan Pemrograman C  
**Universitas:** Universitas Pendidikan Indonesia, Kampus Purwakarta

## 1. Analisis Masalah

Pencatatan pemasukan dan pengeluaran merupakan salah satu hal penting dalam mengelola keuangan pribadi. Namun, jika transaksi tidak dicatat dengan baik, seseorang bisa kesulitan mengetahui jumlah uang yang masuk, uang yang telah dikeluarkan, dan sisa saldo yang dimiliki.

Permasalahan tersebut menjadi dasar dibuatnya Program Pencatat Tabungan Pribadi. Program ini dirancang untuk membantu pengguna mencatat setiap transaksi dan mengetahui saldo tabungan berdasarkan pemasukan serta pengeluaran yang telah dimasukkan.

## 2. Solusi yang Ditawarkan

Solusi yang dibuat adalah program pencatatan tabungan sederhana menggunakan bahasa C yang dijalankan melalui terminal. Program ini memungkinkan pengguna memasukkan transaksi uang masuk dan uang keluar beserta keterangan dan nominalnya.

Data transaksi yang dimasukkan dapat ditampilkan kembali, digunakan untuk menghitung saldo, diurutkan berdasarkan nominal, dan dicari berdasarkan keterangan transaksi. Program ini ditujukan untuk pengguna yang ingin mencatat pemasukan dan pengeluaran pribadi secara sederhana. Program masih memiliki batasan, yaitu data hanya tersimpan selama program berjalan dan akan hilang ketika program ditutup.

## 3. Rancangan Algoritma

Program dimulai dengan menampilkan menu utama yang berisi enam pilihan, yaitu tambah transaksi, tampilkan transaksi, hitung saldo, urutkan transaksi, cari transaksi, dan keluar. Pengguna memilih salah satu menu, kemudian program menjalankan proses sesuai pilihan tersebut. Setelah proses selesai, menu utama akan ditampilkan kembali sehingga pengguna dapat memilih fitur lainnya.

Proses ini terus berulang sampai pengguna memilih menu keluar. Jika pengguna memasukkan pilihan yang tidak tersedia, program akan menampilkan pesan bahwa pilihan tidak valid.

## 4. Perancangan Struktur Data

Program menggunakan `struct Tabungan` untuk menyimpan informasi setiap transaksi. Struktur data ini memiliki tiga atribut, yaitu:

1. `jenis` untuk membedakan transaksi uang masuk dan uang keluar.
2. `keterangan` untuk menyimpan penjelasan transaksi.
3. `nominal` untuk menyimpan jumlah uang dalam transaksi.

Data transaksi disimpan menggunakan array bernama `data` dengan kapasitas maksimal 100 transaksi. Variabel `jumlahData` digunakan untuk mengetahui jumlah transaksi yang telah dimasukkan. Penggunaan struct dan array memudahkan program dalam menyimpan serta mengolah beberapa transaksi dengan format data yang sama.

## 5. Pembagian Fungsi Program

Program dibagi menjadi beberapa fungsi agar setiap fitur memiliki tugas masing-masing. Fungsi-fungsi yang digunakan adalah:

1. `tambahTransaksi()` untuk memasukkan data transaksi uang masuk atau uang keluar.
2. `tampilkanTransaksi()` untuk menampilkan seluruh transaksi yang telah disimpan.
3. `hitungSaldo()` untuk menghitung saldo berdasarkan total uang masuk dan uang keluar.
4. `urutkanTransaksi()` untuk mengurutkan transaksi berdasarkan nominal.
5. `cariTransaksi()` untuk mencari transaksi berdasarkan keterangan.
6. `main()` sebagai fungsi utama yang menampilkan menu dan mengatur jalannya program.

Pembagian fungsi tersebut membuat kode program lebih terstruktur dan memudahkan proses pengembangan serta pemeriksaan program.

Seluruh fungsi tersebut dituliskan dalam satu file sumber, yaitu `src/main.c`.

## 6. Algoritma Sorting dan Searching

### 6.1 Sorting

Program menggunakan algoritma Bubble Sort untuk mengurutkan transaksi berdasarkan nominal dari yang terkecil hingga terbesar. Proses pengurutan dilakukan dengan membandingkan nominal dua transaksi yang berdekatan. Jika nominal transaksi pertama lebih besar daripada transaksi berikutnya, posisi kedua transaksi akan ditukar. Proses tersebut diulang sampai seluruh transaksi tersusun secara berurutan.

### 6.2 Searching

Program menggunakan algoritma Linear Search untuk mencari transaksi berdasarkan keterangan. Pencarian dilakukan dengan memeriksa keterangan setiap transaksi satu per satu, mulai dari data pertama hingga data terakhir. Jika keterangan yang dicari ditemukan, program akan menampilkan transaksi tersebut. Jika tidak ditemukan, program akan menampilkan pesan bahwa transaksi tidak tersedia.

## 7. Alasan Pemilihan Algoritma

Algoritma Bubble Sort dipilih karena prosesnya sederhana dan mudah dipahami untuk mengurutkan data transaksi berdasarkan nominal. Dengan algoritma ini, pengguna dapat melihat transaksi mulai dari nominal terkecil hingga terbesar. Algoritma Linear Search dipilih karena jumlah data yang disimpan dibatasi maksimal 100 transaksi. Pencarian dilakukan secara berurutan sehingga mudah diterapkan dan dipahami dalam program sederhana ini.

## 8. Keterbatasan Program

Program Pencatat Tabungan Pribadi masih memiliki beberapa keterbatasan, yaitu:

1. Data transaksi hanya disimpan sementara di dalam array selama program berjalan.
2. Data akan hilang ketika program ditutup karena belum menggunakan penyimpanan ke file.
3. Pengguna harus memasukkan seluruh data transaksi secara manual.
4. Kapasitas penyimpanan dibatasi maksimal 100 transaksi.
5. Pencarian transaksi dilakukan berdasarkan keterangan yang harus sesuai dengan data yang tersimpan.

## 9. Hasil Pengamatan Masalah (Empathize)

Berdasarkan pengalaman pribadi, saya menggunakan beberapa rekening bank dan dompet digital untuk melakukan transaksi sehari-hari. Hal tersebut terkadang membuat saya kesulitan mengetahui jumlah keseluruhan uang yang masuk dan keluar karena riwayat transaksi tersebar di beberapa aplikasi.

Saya juga mengalami kesulitan dalam mengetahui total pengeluaran setiap bulan karena harus memeriksa transaksi dari masing-masing aplikasi secara terpisah. Dari pengalaman tersebut, saya menyadari perlunya alat pencatatan sederhana yang dapat membantu mengumpulkan informasi pemasukan dan pengeluaran dalam satu tempat agar lebih mudah dipantau.