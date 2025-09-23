#include <iostream>
using namespace std;

int main() {
    int x;
    cout << "Masukkan sebuah bilangan bulat positif: ";
    cin >> x;

    if (x < 1) {
        cout << "Input salah!" << endl;
    }
    else if (x % 2 == 0 && x != 2) {
        cout << x << " bukan bilangan prima" << endl;
    }
    else if (x > 1) {
        cout << x << " mungkin bilangan prima" << endl;
    }
    else {
        cout << "1 bukan bilangan prima" << endl;
    }
    return 0;
}

