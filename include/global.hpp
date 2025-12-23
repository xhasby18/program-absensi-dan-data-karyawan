#ifndef GLOBAL_HPP
#define GLOBAL_HPP

#include <string>

struct User {
    std::string username;
    std::string nama;
    std::string password;
    std::string role;
    std::string kodeStaf;
    int umur;
    std::string tanggalLahir;
    std::string nomorHP;
    std::string jabatan;
    std::string alamatKabupaten;
    std::string alamatKecamatan;
};

extern User users[100];
extern int jumlahUser;
extern int userIndex;

#endif
