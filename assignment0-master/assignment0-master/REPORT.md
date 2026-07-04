# Laporan Tugas 0 - Hello World

## Deskripsi Program
Program ini merupakan modifikasi dari program "Hello World" standar dalam bahasa C++. Program dirancang untuk dapat menerima masukan berupa nama pengguna (termasuk karakter spasi) dan menampilkannya kembali di terminal.

## Perubahan yang Dilakukan
1. **Source Code (`src/main.cpp`)**: 
   - Menggunakan pustaka `<string>` untuk mendeklarasikan variabel string.
   - Menggunakan fungsi `getline(cin, name)` agar bisa membaca nama dengan spasi (misalnya: "Budi Ani") alih-alih `cin >> name` yang hanya akan membaca satu kata.
2. **Makefile**:
   - Mengubah `APPNAME = myapp` menjadi `APPNAME = MyApp` sehingga ketika dijalankan melalui `make`, file *executable* yang terbentuk bernama `MyApp`.
   - Menyesuaikan target testing sehingga pemanggilan melalui `make test` akan mengeksekusi `./MyApp`.

## Contoh Eksekusi
```
Silahkan inputkan nama Anda: Budi Ani
Hello Budi Ani
```
