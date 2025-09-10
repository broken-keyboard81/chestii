#include <iostream>
using namespace std;

int main() {
    int rezultate[10];  
    int poz = 0;         
    int nr_introduse = 0; 
    int n;

    cout << "introdu numere (scrie 0 ca sa te opresti): \n";
    while (true) {
        cin >> n;
        if (n == 0) break; 

        rezultate[poz] = n;       
        poz = (poz + 1) % 10;     
        nr_introduse++;
    }

    int count = (nr_introduse < 10 ? nr_introduse : 10);
    int start = (poz - count + 10) % 10;

    cout << "ultimele " << count << "  rezultate introduse sunt: ";
    for (int i = 0; i < count; i++) {
        cout << rezultate[(start + i) % 10] << " ";
    }
    cout << "\n";

    return 0;
}

#include <iostream>
using namespace std;

int main() {
    int count[10] = {0}; 
    int n;

    cout << "introdu numere intre 1 si 10 de cate ori vrei (scrie 0 sa te opresti): \n";
    while (true) {
        cin >> n;
        if (n == 0) break; 

        if (n >= 1 && n <= 10) {
            count[n - 1]++; 
        }
    }

    cout << "\n numarul de aparitii pentru fiecare cifra intre 1 si 10:\n";
    for (int i = 0; i < 10; i++) {
        cout << i + 1 << " a aparut de " << count[i] << " ori.\n";
    }

    return 0;
}
