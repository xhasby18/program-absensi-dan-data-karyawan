#ifndef LOADABSENSI_HPP
#define LOADABSENSI_HPP
#include <string>
using namespace std;

// Struktur data untuk menyimpan informasi absensi
struct Absensi {
    string username;
    string waktu;
    string jenis; // Masuk atau Pulang
};

// Deklarasi array absensi dan jumlah data
extern Absensi absensi[200];
extern int jumlahAbsensi;

// Deklarasi fungsi
void loadAbsensi();
void saveAbsensi();

#endif 