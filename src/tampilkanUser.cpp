#include <iostream>
#include "../include/loadUser.hpp"
using namespace std;

void tampilkanUser() {
    cout << "\n===== DAFTAR USER (Setelah Diurutkan) =====\n";
    for (int i = 0; i < jumlahUser; i++) {
        cout << i+1 << ". " << users[i].nama 
             << " (" << users[i].username << ")\n";
    }
    cout << "==========================================\n";
}
