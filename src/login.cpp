#include "../include/login.hpp"
#include <iostream>
using namespace std;

int login() {
    string username, password;
    while (true) {
        cout << "\n======   LOGIN   ======\n";
        cout << "Masukkan Username\t: ";
        getline(cin, username);
        cout << "Masukkan Password\t: ";
        getline(cin, password);
        for (int i = 0; i < jumlahUser; i++) {
            if (users[i].username == username &&
                users[i].password == password) {
                cout << "\nLogin berhasil!\n";
                return i;
            }
        }
        cout << "\nUsername atau password salah!\n";
    }
}
