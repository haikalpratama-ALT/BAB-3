#include <iostream>
using namespace std;

int main() {
    int x;

    cout << "Masukkan sebuah bilangan bulat: ";
    cin >> x;
    if (x > 0) {
        cout << x << " adalah bilangan positif." << endl;
    } 
    else if (x < 0) {
        cout << x << " adalah bilangan negatif." << endl;
    } 
    else {
        cout << "Bilangan yang dimasukkan adalah nol." << endl;
    }
    if (x != 0) {
        if (x % 2 == 0) {
            cout << x << " adalah bilangan genap." << endl;
        } else {
            cout << x << " adalah bilangan ganjil." << endl;
        }
    }

    return 0;
}

