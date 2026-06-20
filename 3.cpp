#include <iostream>
#include <list>
#include <algorithm> // untuk count
using namespace std;

int main() {
    list<char> huruf = {'a', 'i', 'u', 'a', 'e', 'o', 'a', 'u'};

    char target = 'a';
    int jumlah = count(huruf.begin(), huruf.end(), target);

    cout << "Jumlah huruf '" << target << "' dalam list: " << jumlah << endl;

    return 0;
}