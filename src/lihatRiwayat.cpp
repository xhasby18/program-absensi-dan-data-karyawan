#include <iostream>
#include "../include/lihatRiwayat.hpp"
using namespace std;

void lihatRiwayat(string username) {
    cout << "\n=== RIWAYAT ABSENSI " << username << "===\n";
    bool ada = false;
    for (int i = 0; i < jumlahAbsensi; i++) {
        if (absensi[i].username == username) {
            cout << absensi[i].jenis << " - " << absensi[i].waktu << endl;
            ada = true;
        }
    } 
    if (!ada) cout << "belum ada data absensi.\n";
}
