#include <iostream>
#include "../include/lihatLaporan.hpp"
using namespace std;

void lihatLaporan() {
    cout << "\n=== LIHAT SEMUA LAPORAN ===\n";
    if (jumlahAbsensi == 0) {
        cout << "Belum ada data absensi.\n";
        return;
    }
    for (int i = 0; i < jumlahAbsensi; i++) {
        cout << absensi[i].username << " - " << absensi[i].jenis << " - " << absensi[i].waktu << endl;
    }
}