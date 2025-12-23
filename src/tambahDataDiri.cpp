#include "../include/loadUser.hpp"
#include "../include/tambahDataDiri.hpp"
#include "../include/hitungUmur.hpp"
#include <iostream>
#include <limits>
using namespace std;

void tambahDataDiri(int indexUser) {
    cout << "\n=== TAMBAH DATA DIRI KARYAWAN ===\n"; 
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); // membersihkan buffer
    cout << "Nomor HP: ";
    getline(cin, users[indexUser].nomorHP);
    cout << "Tanggal Lahir (dd-mm-yyyy): ";
    getline(cin, users[indexUser].tanggalLahir);
    cout << "Jabatan: ";
    getline(cin, users[indexUser].jabatan);
    cout << "Alamat Kabupaten: ";
    getline(cin, users[indexUser].alamatKabupaten);
    cout << "Alamat Kecamatan: ";
    getline(cin, users[indexUser].alamatKecamatan);
    users[indexUser].umur = hitungUmur(users[indexUser].tanggalLahir);
    saveUser(); // simpan ke file
    cout << "\nData diri berhasil ditambahkan!\n";
}
