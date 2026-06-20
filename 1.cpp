#include <iostream>
#include <vector>
#include <algorithm> // untuk sort
using namespace std;

int main() {
    vector<int> angka = {40, 10, 30, 20};

    cout << "Sebelum diurutkan: ";
    for (int n : angka) {
        cout << n << " ";
    }
    cout << endl;

    // Mengurutkan ascending
    sort(angka.begin(), angka.end());

    cout << "Setelah diurutkan (ascending): ";
    for (int n : angka) {
        cout << n << " ";
    }
    cout << endl;

    // Mengurutkan descending
    sort(angka.begin(), angka.end(), greater<int>());

    cout << "Setelah diurutkan (descending): ";
    for (int n : angka) {
        cout << n << " ";
    }
    cout << endl;

    return 0;
}