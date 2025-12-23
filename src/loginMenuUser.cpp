#include <iostream>
#include <limits>
#include "../include/loginMenuUser.hpp"
#include "../include/tambahDataDiri.hpp"
#include "../include/lihatDataDiri.hpp"
#include "../include/global.hpp"

using namespace std;

void absen(string);
void lihatRiwayat(string);
void tambahDataDiri(int indexUser);


void menuUser(string username) {
    int pilihan;
    do {
        cout << "\n======================================\n";
        cout << "            MENU USER - " << username << "            \n";
        cout << "======================================\n";
        cout << "1. Absen Masuk / Pulang\n";
        cout << "2. Lihat Riwayat Absensi Saya\n";
        cout << "3. Tambah Data Diri\n";
        cout << "4. Lihat Data Diri\n";
        cout << "5. Logout\n";
        cout << "Pilih [1-5]: ";
        cin >> pilihan;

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
            case 2: lihatRiwayat(username); break;
            case 3: tambahDataDiri(userIndex); break;
            case 4: lihatDataDiri(userIndex); break;
            case 5: cout << "\nLogout berhasil!\n"; break;
            default: cout << "Pilihan salah!\n";
            
        }
    } while (pilihan != 5);
}