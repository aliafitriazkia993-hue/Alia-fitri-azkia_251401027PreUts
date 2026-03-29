#include <iostream>
using namespace std;

int main() {
    int n;
    char karakter = 'A';
    cout << "INPUT  : "; cin >> n;
    cout << "OUTPUT : " << endl;

    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= i; j++) {
            cout << karakter;
        }
        karakter++; // Berpindah ke huruf berikutnya (A -> B, dst)
        cout << endl;
    }
    return 0;
}