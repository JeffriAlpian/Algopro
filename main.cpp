#include <iostream>
using namespace std;

// =========================
// Deklarasi Fungsi
// =========================
void menuUtama();
void menuKonversi();
void menuMatematika();

// =========================
// Deklarasi Sub
// =========================
void panjang();



// =========================
// Fungsi Utama
// =========================
int main()
{
    system("color 0A"); // Warna hijau terang
    menuUtama();
    return 0;
}

// =========================
// Menu Utama
// =========================
void menuUtama()
{
    int pilihan;

    do
    {
        // Sistem di buat seperti ini agar tidak terjadi perulangan dan terlihat bersih
        system("cls");

        cout << "=============================================\n";
        cout << "  APLIKASI KONVERSI & OPERASI MATEMATIKA\n";
        cout << "=============================================\n";
        cout << "1. Konversi Satuan\n";
        cout << "2. Operasi Matematika\n";
        cout << "3. Tentang Program\n";
        cout << "0. Keluar\n";
        cout << "---------------------------------------------\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan)
        {
        case 1:
            menuKonversi(); // Jika user memilih 1 maka jalankan fungsi menuKonversi()
            break;
        case 2:
            menuMatematika(); // Jika user memilih 2 maka jalankan fungsi menuMatematika()
            break;
        case 3:
            cout << "\nProgram ini dibuat untuk memenuhi tugas UAS\n";
            cout << "Mata Kuliah: Algoritma dan Pemrograman\n";
            cout << "Dibuat dengan C++ (CLI Based)\n";
            cout << "---------------------------------------------\n";
            break;
        case 0:
            cout << "\nTerima kasih telah menggunakan program ini!\n";
            break;
        default:
            cout << "\nPilihan tidak valid!\n";
        }

        if (pilihan != 0){
            system("pause");
        }
            

    } while (pilihan != 0);
    
}

// =========================
// Menu Konversi
// =========================
void menuKonversi()
{
    int pilih;

    do
    {
        // Sistem di buat seperti ini agar tidak terjadi perulangan dan terlihat bersih
        system("cls");

        cout << "========== MENU KONVERSI ==========\n";
        cout << "1. Suhu (C, F, K)\n";
        cout << "2. Panjang (m, cm, km)\n";
        cout << "3. Berat (kg, gram, pound)\n";
        cout << "4. waktu (detik, menit, jam)\n";
        cout << "0. Kembali\n";
        cout << "===================================\n";
        cout << "Pilih menu: ";
        cin >> pilih;

        switch (pilih)
        {
        case 1:
            //  suhu(); // Jika user memilih 1 maka jalankan fungsi konfersi suhu()
            break;
        case 2:
            panjang(); // Jika user memilih 2 maka jalankan fungsi konfersi panjang()
            break;
        case 3:
            // berat(); // Jika user memilih 3 maka jalankan fungsi konfersi berat()
            break;
        case 4:
            // waktu(); // Jika user memilih 4 maka jalankan fungsi konfersi waktu()
            break;
        case 0:
            cout << "\nKembali ke menu utama.\n";
            break;
        default:
            cout << "\nPilihan tidak valid!\n";
            break;
        }

        if (pilih != 0)
        {
          system("pause");
        }

    } while (pilih != 0);
    
}

// ==============================================
// Fungsi Suhu, Panjang, Berat, Waktu
void panjang()
{
    // Deklarasi Sub Menu Konversi panjang
    int sub;
    // Deklarasi Nilai dalam bentuk Float
    float nilai;

    cout << "\n--- Konversi Panjang ---\n";
    cout << "1. Meter -> Cm & Km\n";
    cout << "2. Cm -> Meter\n";
    cout << "3. Km -> Meter\n";
    cout << "0. Kembali\n";
    cout << "Pilih: ";
    cin >> sub;
    cout << "Masukan Nilai: ";
    cin >> nilai;

    if (sub == 1)
    {
        // meter = cm & km
        cout << nilai << " M = " << (nilai * 100) << " Cm" << endl;
        cout << nilai << " M = " << (nilai / 1000) << " Km" << endl;
    }
    else if (sub == 2)
    {
        // cm = meter
        cout << nilai << " Cm = " << (nilai * 1000) << " M" << endl;
    }
    else if (sub == 3)
    {
        // km = meter
    }
    else if (sub == 0)
    {
        // kembali
    }
    else
    {
        // gak valid
    }
    
} // Tutup dari fungsi konversi panjang()



 



// ==============================================



// =========================
// Menu Operasi Matematika
// =========================
void menuMatematika()
{
    int pilih;
    float a;
    float b;
    do
    {
        // Sistem di buat seperti ini agar tidak terjadi perulangan dan terlihat bersih
        system("cls");

        cout << "========== OPERASI MATEMATIKA ==========\n";
        cout << "1. Penjumlahan\n";
        cout << "2. Pengurangan\n";
        cout << "3. Perkalian\n";
        cout << "4. Pembagian\n";
        cout << "0. Kembali\n";
        cout << "========================================\n";
        cout << "Pilih: ";
        cin >> pilih;

        switch (pilih)
        {
        case 1:
            cout << "Masukkan 2 Angka: " << endl;
            cin >> a >> b;
            cout << "Hasil: " << a << " + " << b << " = " << (a + b) << endl;

            break;
        case 2:
            // Pengurangan
            break;
        case 3:
            // Perkalian
            break;
        case 4:
            // Pembagian
            break;
        }

        if (pilih != 0)
        {
            system("pause");
        }

    } while (pilih != 0);
    
}