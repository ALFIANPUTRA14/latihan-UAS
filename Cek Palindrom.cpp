#include <iostream>
#include <string>
using namespace std;

bool cekPalindrom(string kata) {
    int kiri = 0;
    int kanan = kata.length() - 1;

    while (kiri < kanan) {
        if (kata[kiri] != kata[kanan]) {
            return false;
        }
        kiri++;
        kanan--;
    }
    return true;
}

int main() {
    string input;
    cin >> input;

    if (cekPalindrom(input)) {
        cout << "Palindrom" << endl;
    } else {
        cout << "Bukan Palindrom" << endl;
    }

    return 0;
}