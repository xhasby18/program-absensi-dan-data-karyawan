#include <iostream>
#include <algorithm>  
#include "../include/loadUser.hpp"

using namespace std;
void sortUserByNama() {
    for (int i = 0; i < jumlahUser - 1; i++) {
        for (int j = i + 1; j < jumlahUser; j++) {

            if (users[i].nama > users[j].nama) {
                swap(users[i], users[j]);
            }
        }
    }
    cout << "\nUser berhasil diurutkan berdasarkan nama (A-Z)!\n";
}

