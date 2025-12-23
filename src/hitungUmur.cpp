#include "../include/hitungUmur.hpp"
#include <ctime>
#include <sstream>
using namespace std;

int hitungUmur(const string& tgl) {
    int day, month, year;
    char dash1, dash2;

    stringstream ss(tgl);
    ss >> day >> dash1 >> month >> dash2 >> year;

    time_t t = time(NULL);
    tm* now = localtime(&t);

    int umur = (now->tm_year + 1900) - year;

    // cek apakah ulang tahun belum lewat
    if (month > (now->tm_mon + 1) ||
       (month == (now->tm_mon + 1) && day > now->tm_mday)) {
        umur--;
    }

    return umur;
}
