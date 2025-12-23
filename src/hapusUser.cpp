#include "../include/hapusUser.hpp"
#include <iostream>
using namespace std;
void hapusUser(){
    string username;
    cout << "\n=== HAPUS USER ===\n";
    cout << "Masukkan username yang ingin dihapus: ";
    cin >> username;
    for (int i = 0; i < jumlahUser; i++) {
        if (users[i].username == username) {
            for (int j = i; j < jumlahUser - 1; j++) {
                users[j] = users[j + 1];
            }
            jumlahUser--;
            saveUser();

            cout << "\nUser \"" << username << "\" berhasil dihapus!\n";
            return;
        }
    }
    cout << "\nUser \"" << username << "\" tidak ditemukan.\n";
}