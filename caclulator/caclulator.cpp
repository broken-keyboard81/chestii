#include <iostream>
#include <cmath>
using namespace std;

int main() {
   int x;
   bool ok = true;
   while (ok) {
       system("CLS");
       cout << "1 - suma a n numere" << endl;
       cout << "2 - diferenta a n numere" << endl;
       cout << "3 - impartire a n numere" << endl;
       cout << "4 - inmultire a n numere" << endl;
       cout << "5 - ridicare la putere" << endl;
       cout << "6 - radical de ordin n" << endl;
       cout << "alege o optiune (1-6): " << endl;
       cin >> x;

       switch (x) {
       case 1: {
           int n;
           float v[20], suma = 0;
           do {
               cout << "cate numere vrei sa aduni (max 20)? ";
               cin >> n;
           } while (n > 20);

           cout << "introdu cele " << n << " numere:" << endl;
           for (int i = 0; i < n; i++) {
               cin >> v[i];
               suma += v[i];
           }

           cout << "suma e: " << suma << endl;
           break;
       }
       case 2: {
           int n;
           float v[20];
           do {
               cout << "cate numere vrei sa scazi (max 20)? : ";
               cin >> n;
           } while (n > 20);

           cout << "introdu cele " << n << " numere:" << endl;
           for (int i = 0; i < n; i++) {
               cin >> v[i];
           }

           float diferenta = v[0];
           for (int i = 1; i < n; i++) {
               diferenta -= v[i];
           }

           cout << "diferenta e : " << diferenta << endl;
           break;
       }

       case 3: {
           int n;
           float v[20];
           do {
               cout << "cate numere vrei sa imparti? (max 20) : ";
               cin >> n;
           } while (n > 20);

           cout << "introdu cele " << n << " numere:" << endl;
           for (int i = 0; i < n; i++) {
               cin >> v[i];
           }

           float cat = v[0];
           for (int i = 1; i < n; i++) {
               if (v[i] == 0) {
                   cout << "eroare";
                   break;
               }
               cat /= v[i];
           }

           cout << "rezultatul e : " << cat;
           break;
       }


       case 4: {
           int n;
           float v[20];
           do {
               cout << "cate numere vrei sa inmultesti? (max 20) : ";
               cin >> n;
           } while (n > 20);

           cout << "introdu cele " << n << " numere:" << endl;
           for (int i = 0; i < n; i++) {
               cin >> v[i];
           }

           float inmultire = v[0];
           for (int i = 1; i < n; i++) {
               inmultire *= v[i];
           }

           cout << "rezultatul e : " << inmultire;
           break;
       }

       case 5: {
           float m;
           int n;
           cout << "introdu baza : ";
           cin >> m;
           cout << "introdu exponentul: ";
           cin >> n;

           cout << "rezultatul e: " << pow(m, n) << endl;
           break;
       }

       case 6: {
           float p;
           int q;
           cout << "introdu numarul: ";
           cin >> p;
           cout << "introdu gradul radicalului: ";
           cin >> q;

           if (p == 0) {
               cout << "eroare" << endl;
           }
           else {
               cout << "rezultatul e: " << pow(p, 1.0 / q) << endl;
           }
           break;
       }

       default:
           cout << "nu esti amuzant";
           break;
       }
       system("CLS");
       cout << "vrei sa continui ?";
       cout << "1 - da" << endl;
       cout << "2 - nu" << endl;
       cin >> x;
       if (x != 1 && x != 2) {
           cout << "aia e";
           break;
       }
       if (x == 2) {
           ok = false;
           cout << "aia e";
       }
   }
    return 0;
}
