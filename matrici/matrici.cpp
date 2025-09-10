#include <iostream>
using namespace std;

int main() {
    const int max = 4;
    int a[max][max];
    bool ok = false;

    cout << "introdu matricea 4x4 : \n";
    for (int i = 0; i < max; i++) {
        for (int j = 0; j < max; j++) {
            cin >> a[i][j];
        }
    }

    for (int i = 0; i < max; i++) {
        for (int j = 0; j < max; j++) {
            if (a[i][j] == 4) {
                ok = true;
            }
        }
    }
    if (ok) {
        cout << "avem cifra 4 in matrice.\n";
    }
    else {
        cout << "nu avem cifra 4 in matrice.\n";
    }

    return 0;
}

