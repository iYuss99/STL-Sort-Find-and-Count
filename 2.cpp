#include <iostream>
#include <vector>
#include <algorithm> // untuk find
using namespace std;

int main() {
    vector<int> angka = {5, 10, 15, 20, 25};

    int cari = 15;
    auto it = find(angka.begin(), angka.end(), cari);

    if (it != angka.end()) {
        int posisi = distance(angka.begin(), it);
        cout << "Angka " << cari << " ditemukan pada indeks ke-" << posisi << endl;
    } else {
        cout << "Angka " << cari << " tidak ditemukan." << endl;
    }

    return 0;
}