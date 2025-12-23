#include <iostream>
#include <fstream>
#include <sstream>
#include "../include/loadUser.hpp"
using namespace std;
void loadDataDiri() {
    ifstream in("dataDiri.txt");
    if (!in.is_open()) {
        cout << "[INFO] dataDiri.txt tidak ditemukan.\n";
        return;
    }
    string line;
    while (getline(in, line)) {
        if (line.empty()) continue;
        stringstream ss(line);
        string uname;
        getline(ss, uname, ';');
        // cari user
        int index = -1;
        for (int i = 0; i < jumlahUser; i++) {
            if (users[i].username == uname) {
                index = i;
                break;
            }
        }
        if (index == -1) continue;
        // isi data diri
        getline(ss, users[index].tanggalLahir, ';');
        string umurStr;
        getline(ss, umurStr, ';');
        users[index].umur = stoi(umurStr);
        getline(ss, users[index].nomorHP, ';');
        getline(ss, users[index].jabatan, ';');
        getline(ss, users[index].alamatKabupaten, ';');
        getline(ss, users[index].alamatKecamatan, ';');
    }
    in.close();
}
void saveDataDiri() {
    ofstream out("dataDiri.txt");
    if (!out.is_open()) {
        cout << "[ERROR] Gagal membuka dataDiri.txt!\n";
        return;
    }
    for (int i = 0; i < jumlahUser; i++) {
        out << users[i].username << ";"
            << users[i].tanggalLahir << ";"
            << users[i].umur << ";"
            << users[i].nomorHP << ";"
            << users[i].jabatan << ";"
            << users[i].alamatKabupaten << ";"
            << users[i].alamatKecamatan << "\n";
    }
    out.close();
}
