#include <iostream>
#include <fstream>
#include <string>
#include "../include/loadAbsensi.hpp"
using namespace std;
Absensi absensi[200];
int jumlahAbsensi = 0;

void loadAbsensi() {
    ifstream in ("absensi.txt");
    if (!in.is_open()) return;
    while (jumlahAbsensi < 200 && getline(in, absensi[jumlahAbsensi].username)) {
        getline(in, absensi[jumlahAbsensi].waktu);
        getline(in, absensi[jumlahAbsensi].jenis);
        jumlahAbsensi++;
    }
    in.close();
} 

void saveAbsensi () {
    ofstream out("absensi.txt");
    for (int i = 0; i < jumlahAbsensi; i++) {
        out << absensi[i].username << endl;
        out << absensi[i].waktu << endl;
        out << absensi[i].jenis << endl; 
    }
    out.close();
}