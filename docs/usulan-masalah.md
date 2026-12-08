# USULAN MASALAH
## Program Pencatat Tabungan Pribadi

### 1. Latar Belakang Masalah

Menabung merupakan salah satu cara untuk mengelola keuangan pribadi. Namun, dalam pelaksanaannya, seseorang terkadang kesulitan mengetahui jumlah uang yang sudah ditabung, jumlah uang yang telah digunakan, serta sisa saldo yang dimiliki.

Salah satu penyebabnya adalah aktivitas uang masuk dan uang keluar yang tidak dicatat secara teratur. Akibatnya, seseorang dapat lupa terhadap transaksi yang pernah dilakukan dan kesulitan memantau perkembangan tabungannya.

Berdasarkan permasalahan tersebut, diperlukan sebuah program sederhana yang dapat membantu proses pencatatan dan pemantauan tabungan pribadi.

### 2. Pengguna Program

Program ini ditujukan untuk individu yang ingin mencatat dan memantau aktivitas tabungan pribadinya. Program dapat digunakan oleh pelajar, mahasiswa, maupun masyarakat umum yang ingin mengelola uang masuk dan uang keluar secara sederhana.

### 3. Permasalahan yang Diangkat

Permasalahan utama yang ingin ditangani adalah kesulitan dalam mencatat transaksi keuangan pribadi dan mengetahui jumlah saldo tabungan secara teratur.

Program ini berfokus pada dua jenis transaksi, yaitu:
- Uang masuk, seperti uang saku, pemberian orang tua, atau tambahan tabungan.
- Uang keluar, seperti pembelian makanan, alat tulis, atau kebutuhan pribadi.

Berdasarkan pengalaman pribadi, saya menggunakan beberapa rekening bank dan dompet digital untuk melakukan transaksi sehari-hari. Hal tersebut terkadang membuat saya kesulitan mengetahui jumlah keseluruhan uang yang masuk dan keluar karena riwayat transaksi tersebar di beberapa aplikasi.

Saya juga kesulitan mengetahui total pengeluaran setiap bulan karena harus memeriksa transaksi dari masing-masing aplikasi secara terpisah. Oleh karena itu, saya ingin membuat program sederhana yang dapat membantu mencatat pemasukan dan pengeluaran dalam satu tempat agar lebih mudah dipantau.

### 4. Solusi yang Ditawarkan

Solusi yang ditawarkan adalah membuat Program Pencatat Tabungan Pribadi menggunakan bahasa pemrograman C dan dijalankan melalui terminal.

Program ini dirancang agar pengguna dapat:
- Menambahkan catatan uang masuk dan uang keluar.
- Menampilkan daftar transaksi yang telah dicatat.
- Menghitung saldo tabungan secara otomatis.
- Mengurutkan transaksi berdasarkan nominal.
- Mencari transaksi berdasarkan keterangan.

Dengan adanya program ini, pengguna diharapkan dapat mencatat transaksi dengan lebih teratur dan mengetahui kondisi saldo tabungannya dengan lebih mudah.

### 5. Batasan Program

Agar program tetap sederhana dan sesuai dengan kemampuan pemula, terdapat beberapa batasan, yaitu:
- Program hanya digunakan untuk pencatatan tabungan pribadi.
- Program dijalankan melalui terminal menggunakan bahasa C.
- Data transaksi dimasukkan secara manual oleh pengguna.
- Program hanya mencatat uang masuk dan uang keluar.
- Saldo dihitung berdasarkan seluruh transaksi yang dimasukkan.
- Program tidak terhubung dengan rekening bank atau dompet digital.
- Data disimpan selama program berjalan dan belum menggunakan database.

### 6. Rencana Data, Sorting, dan Searching

**A. Rencana Data**

Data yang akan digunakan dalam program meliputi:
- Jenis transaksi (uang masuk atau uang keluar).
- Keterangan transaksi.
- Nominal transaksi.

Data transaksi akan disimpan menggunakan array of struct dengan kapasitas maksimal 100 data.

**B. Sorting**

Pengurutan data dilakukan berdasarkan nominal transaksi, mulai dari nominal terkecil hingga terbesar. Algoritma yang direncanakan adalah Bubble Sort.

**C. Searching**

Pencarian data dilakukan berdasarkan keterangan transaksi yang dimasukkan oleh pengguna. Algoritma yang direncanakan adalah Linear Search.

---

**Judul Proyek:** Program Pencatat Tabungan Pribadi  
**Bahasa Pemrograman:** C  
**Jenis Program:** Aplikasi berbasis terminal
