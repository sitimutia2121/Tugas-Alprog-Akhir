# Pengujian Program Pencatat Tabungan Pribadi

Pengujian dilakukan secara langsung melalui terminal untuk melihat apakah setiap fitur dalam program sudah berjalan dengan baik.

## Hasil Pengujian

1. Tambah Transaksi

   Input: Memasukkan jenis transaksi, keterangan, dan nominal.
   Hasil yang diharapkan: Transaksi berhasil disimpan.
   Hasil sebenarnya: Transaksi berhasil ditambahkan ke dalam program.

2. Tampilkan Transaksi

   Input: Memilih menu 2.
   Hasil yang diharapkan: Data transaksi yang sudah dimasukkan ditampilkan.
   Hasil sebenarnya: Program berhasil menampilkan daftar transaksi.

3. Hitung Saldo

   Input: Memilih menu 3 setelah menambahkan transaksi uang masuk dan keluar.
   Hasil yang diharapkan: Program menghitung jumlah saldo.
   Hasil sebenarnya: Saldo berhasil dihitung dan ditampilkan.

4. Urutkan Transaksi

   Input: Menambahkan beberapa transaksi dengan nominal berbeda, kemudian memilih menu 4.
   Hasil yang diharapkan: Transaksi diurutkan dari nominal terkecil.
   Hasil sebenarnya: Program berhasil mengurutkan transaksi.

5. Cari Transaksi

   Input: Memasukkan keterangan transaksi yang sudah ada.
   Hasil yang diharapkan: Program menemukan transaksi yang dicari.
   Hasil sebenarnya: Transaksi berhasil ditemukan.

6. Pencarian Tidak Ditemukan

   Input: Memasukkan keterangan yang tidak ada dalam daftar transaksi.
   Hasil yang diharapkan: Program menampilkan pesan bahwa transaksi tidak ditemukan.
   Hasil sebenarnya: Pesan tersebut berhasil ditampilkan.

7. Validasi Jenis Transaksi

   Input: Memasukkan jenis transaksi selain pilihan 1 dan 2.
   Hasil yang diharapkan: Program menolak jenis transaksi tersebut.
   Hasil sebenarnya: Program menampilkan pesan bahwa jenis transaksi tidak valid.

8. Validasi Nominal

   Input: Memasukkan nominal negatif.
   Hasil yang diharapkan: Program menolak nominal tersebut.
   Hasil sebenarnya: Program menampilkan pesan bahwa nominal harus lebih dari 0.

9. Data Kosong

   Input: Memilih menu tampilkan transaksi saat belum ada data.
   Hasil yang diharapkan: Program memberi tahu bahwa belum ada transaksi.
   Hasil sebenarnya: Pesan belum ada transaksi berhasil ditampilkan.

10. Pilihan Menu Tidak Valid

    Input: Memasukkan angka di luar pilihan menu yang tersedia.
    Hasil yang diharapkan: Program menampilkan pesan bahwa pilihan tidak valid.
    Hasil sebenarnya: Pesan pilihan tidak valid berhasil ditampilkan.

11. Validasi Input Menu Bukan Angka

    Input: Memasukkan huruf seperti `abc` saat diminta memilih menu.
    Hasil yang diharapkan: Program menampilkan pesan bahwa pilihan harus berupa angka dan kembali menampilkan menu utama.
    Hasil sebenarnya: Program berhasil menampilkan pesan tersebut dan kembali ke menu utama.

## Kesimpulan

Dari pengujian yang sudah dilakukan, program dapat menjalankan fitur-fitur yang telah dibuat. Beberapa masukan yang tidak sesuai juga berhasil ditolak oleh program.