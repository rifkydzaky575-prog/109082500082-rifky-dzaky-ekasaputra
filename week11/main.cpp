#include <iostream>
#include "rekrusif.h"

using namespace std;

int main() {
    int x;
    cout << "menghitung pangkat 2 secara rekursif" << endl;
    cout << "masukkan nilai x: ";
    cin >> x;

    if (x < 0) {
        cout << "nilai x harus lebih besar atau sama dengan 0" << endl;
    } else {
        cout << "2^" << x << " = " << pangkat_2(x) << endl;
    }
    return 0;
}