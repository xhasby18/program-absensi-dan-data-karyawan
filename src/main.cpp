#include <iostream>
#include "../include/loadUser.hpp"
#include "../include/login.hpp"
#include "../include/loginMenuAdmin.hpp"
#include "../include/loginMenuUser.hpp"
#include "../include/loadDataDiri.hpp"
#include "../include/sortUserByNama.hpp"
#include "../include/global.hpp"

using namespace std;

int main() {
    loadUser();
    loadDataDiri();
    saveUser();
    
    while (true) {
        int idx = login();
        userIndex=idx; // set global userIndex

        if (users[idx].role == "admin") {
            menuAdmin(users[idx].username);
        } else if (users[idx].role == "user") {
            menuUser(users[idx].username);
        } else {
            cout << "Role tidak dikenali. Hubungi administrator.\n";
    }

     char keluar;
        cout << "Keluar program? (y/n): ";
        cin >> keluar;
        cin.ignore();

        if (keluar == 'y' || keluar == 'Y') {
            break;
        }
    }

    saveDataDiri();
    return 0;
}
