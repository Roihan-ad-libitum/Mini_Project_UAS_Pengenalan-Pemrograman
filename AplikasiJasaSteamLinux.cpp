/************************************************************
 * Program Final Project 
 * Mata Kuliah    : Pengenalan Pemrograman
 * Nama Project   : Pencatatan Transaksi Jasa Steam Kendaraan
 * Nama Mahasiswa : Roihan Fakhri
 * NPM            : 2510631170050
 * Kelas          : B
*************************************************************/

// Memanggil library yang diperlukan
#include <iostream>
#include <iomanip>
#include <stdlib.h>
using namespace std;

const int MaxData = 999; // Batas maksimum data transaksi

// --- Mendeklarasikan variabel yang akan digunakan ---
// Array untuk menyimpan data transaksi
string namaPemilik[MaxData];
string kategoriUkuran[MaxData];
string kategoriKendaraan[MaxData];
string tanggalPencucian[MaxData];
int jenisKendaraan[MaxData];
int ukuranKendaraan[MaxData];
int biaya[MaxData];
int jumlahTransaksi = 0; // Menetapkan nilai 0 untuk variabel jumlah transaksi

// --- Mendeklarasikan fungsi yang akan digunakan ---
void TampilanMenuUtama();
void MenuTransaksi();
void InputTransaksi();
void RingkasanTransaksi();
void DaftarHarga();
void ResetData();

// --- Fungsi Tampilan Menu Utama ---
// Menampilkan pilihan menu utama kepada pengguna
void TampilanMenuUtama(){
    cout << "============================================" << endl;
    cout << "PROGRAM PENCATATAN TRANSAKSI STEAM KENDARAAN" << endl;
    cout << "============================================" << endl << endl;
    cout << "================ MENU UTAMA ================" << endl;
    cout << "   1. Menu Transaksi" << endl
         << "   2. Daftar Harga Pencucian" << endl
         << "   3. Reset Data" << endl
         << "   4. Keluar" << endl;
    cout << "Pilihan (1/2/3/4): ";
}

// --- Fungsi Reset Data ---
// Menghapus semua data transaksi dengan me-reset counter jumlahTransaksi ke 0
void ResetData(){
    char konfirmasiReset;
    
    cout << "---------------- Reset Data ----------------" << endl << endl;
    cout << "\nDATA AKAN TERHAPUS SECARA PERMANEN!" << endl
         << "Apakah Anda ingin reset data? (y/n): ";
    cin >> konfirmasiReset;
    
    if(konfirmasiReset == 'y' || konfirmasiReset == 'Y'){
        jumlahTransaksi = 0; // Reset counter, data dianggap kosong
        cout << "\nData berhasil direset.\n";
    } else {
        cout << "\nReset data dibatalkan.\n";
    }
    
    // Pause agar pengguna membaca pesan terlebih dulu sebelum kembali ke menu utama
    cout << "\nTekan Enter untuk kembali...";
    cin.ignore();
    cin.get();
    cout << "\n\n";
}

// --- Fungsi Daftar Harga ---
// Menampilkan tabel harga jasa cuci kendaraan
void DaftarHarga(){
    cout << "============================================" << endl;
    cout << "========== Daftar Harga Pencucian ==========" << endl;
    cout << "============================================" << endl;
    cout << "|       Mobil        |        Motor        |" << endl;
    cout << "--------------------------------------------" << endl;
    cout << "| Kecil : Rp 20.000  | Kecil: Rp 10.000    |" << endl
         << "| Sedang: Rp 25.000  | Besar: Rp 15.000    |" << endl
         << "| Besar : Rp 30.000  |                     |" << endl
         << "--------------------------------------------" << endl;
    cout << endl <<"Tekan Enter untuk kembali...";
    cin.ignore();
    cin.get();
    cout << "\n\n";
}

// --- Fungsi Input Transaksi ---
// Menangani proses input data transaksi baru
void InputTransaksi(){
    char ulangi;
    string namaSementara, tanggalSementara;
    int totalBiayaSaatIni = 0;

    cin.ignore();

    cout << "--------- Pengisian Data Transaksi ---------" << endl << endl;
    cout << "Nama Pemilik Kendaraan: ";
    getline(cin, namaSementara);
    
    cout << "Tanggal Pencucian Kendaraan (hh/bb/tttt): ";
    getline(cin, tanggalSementara);
    
        do{
            // Memeriksa apakah array sudah penuh atau masih dapat menampung data
            if (jumlahTransaksi >= MaxData){
                    cout << "Jumlah data mencapai batas maksimum! Silakan reset data." << endl;
                }
            
            // Input Jenis Kendaraan
            cout << "-------- Pemilihan Jenis Kendaraan ---------" << endl << endl
            << "   0. Batal" << endl
            << "   1. Mobil" << endl
            << "   2. Motor" << endl
            << "Jenis Kendaraan (0/1/2): ";
            cin >> jenisKendaraan[jumlahTransaksi]; 
            
            // Jika pengguna membatalkan pemilihan
            if (jenisKendaraan[jumlahTransaksi] == 0){
                cout << "\nPemilihan dibatalkan.\n";
                ulangi = 'n';
            
            // Jika pengguna memilih opsi yang valid
            } else if (jenisKendaraan[jumlahTransaksi] == 1 || jenisKendaraan[jumlahTransaksi] == 2){
                switch(jenisKendaraan[jumlahTransaksi]){
                    
                    // Proses jika jenis kendaraan adalah mobil
                    case 1:
                    kategoriKendaraan[jumlahTransaksi] = "Mobil";
                    do{
                        cout << "-------- Pemilihan Ukuran Kendaraan --------" << endl
                        << "   1. Kecil" << endl
                        << "   2. Sedang" << endl
                        << "   3. Besar" << endl
                        << "Ukuran Kendaraan (0/1/2/3): ";
                        cin >> ukuranKendaraan[jumlahTransaksi];
                        
                        // Menentukan biaya berdasarkan ukuran
                        switch (ukuranKendaraan[jumlahTransaksi]){
                            case 1: 
                            biaya[jumlahTransaksi] = 20000;
                            kategoriUkuran[jumlahTransaksi] = "Kecil";
                            break;
                            case 2:
                            biaya[jumlahTransaksi] = 25000;
                            kategoriUkuran[jumlahTransaksi] = "Sedang";
                            break;
                            case 3:
                            biaya[jumlahTransaksi] = 30000;
                            kategoriUkuran[jumlahTransaksi] = "Besar";
                            break;
                            default:
                            cout << "\nInput tidak valid. Silakan coba lagi!\n";
                            break;
                        }
                    } while (ukuranKendaraan[jumlahTransaksi] < 1 || ukuranKendaraan[jumlahTransaksi] > 3);
                    break;
                    
                    // Proses jika jenis kendaraan adalah motor
                    case 2:
                    kategoriKendaraan[jumlahTransaksi] = "Motor";
                    do {
                        cout << "-------- Pemilihan Ukuran Kendaraan --------" << endl << endl
                        << "   1. Kecil" << endl
                        << "   2. Besar" << endl
                        << "Ukuran Kendaraan (1/2): ";
                        cin >> ukuranKendaraan[jumlahTransaksi];
                        
                        // Menentukan biaya berdasarkan ukuran
                        switch (ukuranKendaraan[jumlahTransaksi]){
                            case 1: 
                            biaya[jumlahTransaksi] = 10000;
                            kategoriUkuran[jumlahTransaksi] = "Kecil";
                            break;
                            case 2:
                            biaya[jumlahTransaksi] = 15000;
                            kategoriUkuran[jumlahTransaksi] = "Besar";
                            break;
                            default:
                            cout << "\nInput tidak valid. Silakan coba lagi!\n";
                            break;
                        }
                    } while (ukuranKendaraan[jumlahTransaksi] < 0 || ukuranKendaraan[jumlahTransaksi] > 2);
                break;
                }
                
                // Menambahkan biaya ke total transaksi
                totalBiayaSaatIni += biaya[jumlahTransaksi];
                cout << "\nBiaya: Rp " << biaya[jumlahTransaksi] << endl;
                
                // Menyimpan data nama dan tanggal pada transaksi terkait
                namaPemilik[jumlahTransaksi] = namaSementara;
                tanggalPencucian[jumlahTransaksi] = tanggalSementara;
                
                jumlahTransaksi++; // Menambah jumlah data transaksi
                
                // Menanyakan apakah ingin menambahkan kendaraan lain
                cout << "Tambahkan Kendaraan? (y/n): ";
                cin >> ulangi;
        
        // Jika pengguna memasukkan opsi yang tidak valid
        } else{
            cout << "\nJenis kendaraan tidak ada dalam daftar. Coba lagi? (y/n): ";
            cin >> ulangi;
        }
        
    } while (ulangi == 'y' || ulangi == 'Y');
    
    // Menampilkan total tagihan
    cout << endl << "--------------------------------------------" << endl;
    cout << "Total Tagihan: Rp " << totalBiayaSaatIni << endl;
    cout << "--------------------------------------------" << endl;
    cout << "\nTekan Enter untuk kembali...";
    cin.ignore();
    cin.get();
}

// --- Fungsi RingkasanTransaksi ---
// Menampilkan semua data transaksi yang telah tersimpan
void RingkasanTransaksi(){
    cout << "=========================================================================================" << endl;
    cout << "=============================== RINGKASAN DATA TRANSAKSI ================================" << endl;
    cout << "=========================================================================================" << endl;
    
    // Jika belum ada transaksi
    if (jumlahTransaksi == 0){
        cout << endl << "--------------------------- Belum Ada Data Transaksi Tercatat ---------------------------" << endl;
    
        
    // Jika sudah ada transaksi yang tercatat
    } else{
        // Header tabel
        cout << left << setw(5) << "NO."
             << setw(20) << "Nama Pemilik" 
             << setw(18) << "Jenis Kendaraan" 
             << setw(19) << "Ukuran Kendaraan" 
             << setw(10) << "Biaya" 
             << "Tanggal Pencucian"
             << endl;
        cout << "-----------------------------------------------------------------------------------------" << endl;
        
        // Loop menampilkan data transaksi
        for(int i = 0; i < jumlahTransaksi; i++) {
            cout << left << i + 1 << setw(4) << ". " 
                 << setw(20) << namaPemilik[i]
                 << setw(18) << kategoriKendaraan[i]
                 << setw(19) << kategoriUkuran[i]
                 << "Rp " << setw(10) << biaya[i]
                 << tanggalPencucian[i]
                 << endl;
        }
    }
    
    cout << "\nTekan Enter untuk kembali...";
    cin.ignore();
    cin.get();
}

// --- Fungsi MenuTransaksi ---
// Menampilkan menu khusus transaksi
void MenuTransaksi(){
    int pilihanMenuTransaksi;
    bool kembali = false;
    
    
    while(!kembali){
        system("clear"); // Membersihkan layar
        cout << "============================================" << endl;
        cout << "============== MENU TRANSAKSI ==============" << endl;
        cout << "============================================" << endl;
        cout << "   1. Input Transaksi" << endl
             << "   2. Ringkasan Data Transaksi" << endl
             << "   3. Menu Utama" << endl;
        cout << "Pilihan (1/2/3): ";
        cin >> pilihanMenuTransaksi;
        
        switch(pilihanMenuTransaksi){
            case 1:
                system("clear"); // Membersihkan layar
                InputTransaksi(); // Memanggil fungsi input transaksi
                break;
            case 2:
                system("clear"); // Membersihkan layar
                RingkasanTransaksi(); // Memanggil fungsi menampilkan data transaksi
                break;
            case 3:
                kembali = true; // Keluar dari Menu Transaksi

                break;
            default:
                cout << "\nPilihan tidak tersedia dalam menu.\n"
                     << "Tekan Enter untuk kembali...";
                cin.ignore();
                cin.get();
        }
    }
}

// --- Fungsi Main ---
// Mengatur alur utama program
int main(){
    int pilihanMenuUtama;
    bool selesai = false;
    
    while (!selesai){
    system("clear"); // Membersihkan layar
    TampilanMenuUtama();
        cin >> pilihanMenuUtama;
        
        switch(pilihanMenuUtama){
            case 1:
                system("clear"); // Membersihkan layar
                MenuTransaksi(); // Memanggil fungsi menampilkan Menu Transaksi
                break;
            case 2:
                system("clear"); // Membersihkan layar
                DaftarHarga(); // Memanggil fungsi menampilkan daftar harga pencucian
                break;
            case 3:
                system("clear"); // Membersihkan layar
                ResetData(); // Memanggil fungsi membersihkan data yang tersimpan
                break;
            case 4:
                system("clear"); // Membersihkan layar
                cout << "Program Berakhir. Terima kasih telah menggunakan program ini.";
                selesai = true; // Program Berakhir
                break;
            default:
                system("clear"); // Membersihkan layar
                cout << "\nPilihan tidak tersedia dalam menu.\n"
                     << "Tekan Enter untuk kembali...";
                cin.ignore();
                cin.get();
                cout << "\n\n";
        }
    }
    return 0;
}