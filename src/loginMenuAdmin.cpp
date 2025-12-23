#include <iostream>
#include <limits>
#include "../include/searchUser.hpp"
#include "../include/loginMenuAdmin.hpp"
#include "../include/lihatDataDiri.hpp"
#include "../include/sortUserByNama.hpp"
#include "../include/tampilkanUser.hpp"
#include "../include/global.hpp"

using namespace std;

void absen(string username);
void lihatLaporan();
void tambahUser();
void hapusUser();
void lihatRiwayat(string);
void tambahDataDiri(int indexUser);
void menuAdmin(string username) {
    int pilihan;

    do {
        cout << "\n======================================\n";
        cout << "           MENU ADMIN - " << username << "\n";
        cout << "======================================\n";
        cout << "1. Absen Masuk / Pulang\n";
        cout << "2. Lihat Laporan Absensi Semua Karyawan\n";
        cout << "3. Tambah User Baru\n";
        cout << "4. Hapus User\n";
        cout << "5. Urutkan User berdasarkan Nama\n";
        cout << "6. Lihat Riwayat Absensi Saya\n";
        cout << "7. Tambah Data Diri\n";
        cout << "8. Lihat Data Diri\n";
        cout << "9. Cari user\n";
        cout << "10. Logout\n";
        cout << "Pilih [1-10]: ";
        cin >> pilihan;

        // Fix error input
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Input tidak valid!\n";
            pilihan = 0;
            continue;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (pilihan) {
            case 1: absen(username); break;
            case 2: lihatLaporan(); break;
            case 3: tambahUser(); break;
            case 4: hapusUser(); break;
            case 5: sortUserByNama();
                    tampilkanUser(); break;
            case 6: lihatRiwayat(username); break;
            case 7: tambahDataDiri(userIndex); break;
            case 8: lihatDataDiri(userIndex); break;
            case 9: {
                string unameDicari = inputUsername();
                int hasil = searchUserByUsername(unameDicari);
                if (hasil != -1) {
                    cout << "\nUser ditemukan pada index: " << hasil << endl;
                    cout << "Username : " << users[hasil].username << endl;
                    cout << "Nama     : " << users[hasil].nama << endl;
                    cout << "Role     : " << users[hasil].role << endl;
                    cout << "Kode Staf: " << users[hasil].kodeStaf << endl;
                } else {
                    cout << "\nUser tidak ditemukan!\n";
                }
                break;
            }
            case 10:
                cout << "\nLogout berhasil!\n";
                break;
            default:
                cout << "Pilihan salah!\n";
        }
    } while (pilihan != 10);
}
