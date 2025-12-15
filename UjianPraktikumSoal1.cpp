#include <iostream>
using namespace std;

int main() {
    int bilangan;

    cout << "Masukkan Bilangan: ";
    cin >> bilangan;

    if (bilangan % 2 != 0) {
        cout << "Ganjil" << endl;
    }
    else {
        cout << "Genap" << endl;
    }

    if (bilangan > 10) {
        cout << "Di Atas 10" << endl;
    }
    else if (bilangan == 10) {
        cout << "Sama Dengan 10" << endl;
    }
    else {
        cout << "Di Bawah 10" << endl;
    }

    return 0;
}