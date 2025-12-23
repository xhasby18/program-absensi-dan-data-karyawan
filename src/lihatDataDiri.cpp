#include "../include/loadUser.hpp"
#include "../include/lihatDataDiri.hpp"
#include <iostream>
using namespace std;
void lihatDataDiri(int indexUser) {
    cout << "\n=========== DATA DIRI KARYAWAN ===========\n";
    cout << "Username          : " << users[indexUser].username << endl;
    cout << "Nama Lengkap      : " << users[indexUser].nama << endl;
    cout << "Role              : " << users[indexUser].role << endl;
    cout << "Kode Staf         : " << users[indexUser].kodeStaf << endl;
    cout << "Nomor HP          : "
         << (users[indexUser].nomorHP.empty() ? "Belum diisi" : users[indexUser].nomorHP)
         << endl;
    cout << "Tanggal Lahir     : "
         << (users[indexUser].tanggalLahir.empty() ? "Belum diisi" : users[indexUser].tanggalLahir)
         << endl;
    cout << "Umur              : "
         << (users[indexUser].umur == 0 ?  "Belum dihitung / Belum diisi" : to_string(users[indexUser].umur) + " tahun")
         << endl;
    cout << "Jabatan           : "
         << (users[indexUser].jabatan.empty() ? "Belum diisi" : users[indexUser].jabatan)
         << endl;
    cout << "Kabupaten         : "
         << (users[indexUser].alamatKabupaten.empty() ? "Belum diisi" : users[indexUser].alamatKabupaten)
         << endl;
    cout << "Kecamatan         : "
         << (users[indexUser].alamatKecamatan.empty() ? "Belum diisi" : users[indexUser].alamatKecamatan)
         << endl;
    cout << "===========================================\n";
}
