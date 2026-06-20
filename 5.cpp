#include <iostream>
#include <list>
#include <algorithm> // untuk find, count
using namespace std;

int main() {
    // Data transaksi harian
    list<string> transaksi = {
        "Susu", "Roti", "Telur", "Susu", "Beras", "Roti", "Gula", "Susu", "Minyak", "Telur"
    };

    cout << "Daftar produk yang dibeli hari ini:\n";
    for (const string& produk : transaksi) {
        cout << "- " << produk << endl;
    }

    // Input produk yang dicari
    string target;
    cout << "\nMasukkan nama produk yang ingin dicari: ";
    getline(cin, target);

    // Cari produk (find)
    auto it = find(transaksi.begin(), transaksi.end(), target);
    if (it != transaksi.end()) {
        cout << "Produk \"" << target << "\" ditemukan.\n";

        // Hitung kemunculan (count)
        int jumlah = count(transaksi.begin(), transaksi.end(), target);
        cout << "Produk \"" << target << "\" dibeli sebanyak " << jumlah << " kali.\n";
    } else {
        cout << "Produk \"" << target << "\" TIDAK ditemukan dalam transaksi.\n";
    }

    // Sort list menggunakan method milik list
    transaksi.sort(); // berbeda dengan vector yang menggunakan std::sort

    cout << "\nDaftar produk setelah diurutkan:\n";
    for (const string& produk : transaksi) {
        cout << "- " << produk << endl;
    }

    return 0;
}