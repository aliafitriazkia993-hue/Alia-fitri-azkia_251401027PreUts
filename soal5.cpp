#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "INPUT  : "; cin >> a >> b;

    // Proses pencarian FPB
    int x = a, y = b;
    while (y != 0) {
        int temp = y;
        y = x % y;
        x = temp;
    }

    cout << "OUTPUT : " << x << endl;
    return 0;
}