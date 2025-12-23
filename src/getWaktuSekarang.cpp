#include "../include/getWaktuSekarang.hpp"
#include <iostream>
#include <ctime>
using namespace std;

string getWaktuSekarang() {
    time_t now = time(0);
    char* dt = ctime(&now);
    string waktu(dt);
    return waktu.substr(0, waktu.size() - 1);
}