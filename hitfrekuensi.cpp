#include <iostream>
#include <map>
using namespace std;

int main() {
    int N;
    cin >> N;

    int Array[N];
    for (int i = 0; i < N; i++) {
        cin >> Array[i];
    }

    map<int, int> frekuensi;

    for (int i = 0; i < N; i++) {
        frekuensi[Array[i]]++;
    }

    for (auto pasangan : frekuensi) {
        cout << pasangan.first << " muncul " << pasangan.second << " kali" << endl;
    }

    return 0;
}