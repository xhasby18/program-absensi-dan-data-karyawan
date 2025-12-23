#include "../include/loadUser.hpp"
#include <fstream>
#include <sstream>
#include <iostream>
using namespace std;

void loadUser() {
    ifstream inUser("users.txt");

    if (!inUser.is_open()) {
        users[0] = {
            "admin","administrator","admin123","admin","AD"};
        jumlahUser = 1;
        saveUser();
        return;
    } 

    string line;

    while (getline(inUser, line)) {
        if (line.empty()) continue;

        stringstream ss(line);

        getline(ss, users[jumlahUser].username, ';');
        getline(ss, users[jumlahUser].nama, ';');
        getline(ss, users[jumlahUser].password, ';');
        getline(ss, users[jumlahUser].role, ';');
        getline(ss, users[jumlahUser].kodeStaf, ';');

        jumlahUser++;
    }

    inUser.close();
}

void saveUser() {
    ofstream outUser("users.txt");

    for (int i = 0; i < jumlahUser; i++) {
        outUser << users[i].username << ";"
                << users[i].nama << ";"
                << users[i].password << ";"
                << users[i].role << ";"
                << users [i].kodeStaf << endl;
    }
    outUser.close();
}
