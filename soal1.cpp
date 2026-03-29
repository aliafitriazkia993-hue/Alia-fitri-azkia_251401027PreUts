#include <iostream>
using namespace std;

int main() {
    int angka[5];

    // Mengambil input 5 buah angka dari user
    cout << "INPUT  : ";
    for (int i = 0; i < 5; i++) {
        cin >> angka[i];
    }

    // Menampilkan output dengan urutan terbalik
    cout << "OUTPUT : ";
    for (int i = 4; i >= 0; i--) {
        cout << angka[i] << " ";
    }

    cout << endl;
    return 0;
}