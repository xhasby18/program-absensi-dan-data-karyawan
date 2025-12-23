#include "../include/searchUser.hpp"
#include "../include/global.hpp"
#include <string>
#include <limits>
#include <fstream>
#include <iostream>
using namespace std;
int getLastUserID() {
    return jumlahUser;
}
int searchUserByUsername(const string& username) {
    for (int i = 0; i < jumlahUser; i++) {
        if (users[i].username == username) {
            return i;
        }
    }
    return -1;
}
string inputUsername() {
    string username;

    if (cin.peek() == '\n') {
        cin.ignore();
    }
    cout << "Masukkan username: ";
    getline(cin, username);
    return username;
}
