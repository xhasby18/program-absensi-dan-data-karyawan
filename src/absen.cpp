#include <iostream>
#include "../include/loadAbsensi.hpp"
#include "../include/getWaktuSekarang.hpp"
using namespace std;

void absen(string username) {
    int pilihan;
    cout << "\n1. Absen Masuk\n2. Absen Pulang\nPilih: ";
    cin >> pilihan;

    string jenis = (pilihan == 1) ? "Masuk" : "Pulang";
    absensi[jumlahAbsensi++] = {username, getWaktuSekarang(), jenis};
    saveAbsensi();

    cout << "\nBerhasil absen " << jenis << " pada " << getWaktuSekarang() << endl;
}