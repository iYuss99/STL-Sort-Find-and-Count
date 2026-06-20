#include <iostream>
#include <vector>
#include <algorithm> // untuk sort, find, count
using namespace std;

int main() {
    // Data transaksi (nama produk yang dibeli)
    vector<string> transaksi = {
        "Susu", "Roti", "Telur", "Susu", "Beras", "Roti", "Gula", "Susu", "Minyak", "Telur"
    };

    cout << "Daftar produk yang dibeli hari ini:\n";
    for (string produk : transaksi) {
        cout << "- " << produk << endl;
    }

    // Cari produk tertentu
    string target;
    cout << "\nMasukkan nama produk yang ingin dicari: ";
    getline(cin, target);

    // Cek apakah produk pernah dibeli (find)
    auto it = find(transaksi.begin(), transaksi.end(), target);
    if (it != transaksi.end()) {
        cout << "Produk \"" << target << "\" ditemukan dalam transaksi.\n";

        // Hitung jumlah kemunculan (count)
        int jumlah = count(transaksi.begin(), transaksi.end(), target);
        cout << "Produk \"" << target << "\" dibeli sebanyak " << jumlah << " kali.\n";
    } else {
        cout << "Produk \"" << target << "\" TIDAK ditemukan dalam transaksi.\n";
    }

    // Tampilkan daftar transaksi terurut (sort)
    vector<string> transaksiUrut = transaksi; // salin agar data asli tidak berubah
    sort(transaksiUrut.begin(), transaksiUrut.end());

    cout << "\nDaftar produk (diurutkan):\n";
    for (string produk : transaksiUrut) {
        cout << "- " << produk << endl;
    }

    return 0;
}