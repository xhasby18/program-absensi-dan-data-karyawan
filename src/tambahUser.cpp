#include "../include/tambahUser.hpp"
#include "../include/loadUser.hpp"
#include "../include/searchUser.hpp"
#include <iostream>
#include <fstream>
using namespace std;
void tambahUser() {
    string username, nama, password, role, kodeStaf;
    cout << "\n=== TAMBAH USER BARU ===\n";
    cout << "Masukkan username      : ";
    cin >> username;
    cin.ignore(); 
    cout << "Masukkan nama lengkap  : ";
    getline(cin, nama);
    cout << "Masukkan password      : ";
    cin >> password;
    cout << "Role (admin/user)      : ";
    cin >> role;
    cout << "Masukkan kode staf     : ";
    cin >> kodeStaf;
    // Ambil ID terakhir dari file
    int lastID = getLastUserID();
    int newID  = lastID + 1;
    // Memasukkannya ke array global users[]
    users[jumlahUser].username = username;
    users[jumlahUser].nama     = nama;
    users[jumlahUser].password = password;
    users[jumlahUser].role     = role;
    users[jumlahUser].kodeStaf = kodeStaf;
    jumlahUser++;
    // Menyimpan kembali ke fille users.txt
    saveUser();

    cout << "\nUser baru berhasil ditambahkan dengan ID: " << newID << "\n";
}
