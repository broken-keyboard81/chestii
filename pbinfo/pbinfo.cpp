/*#include <iostream> 
#include <algorithm> // verif daca un numar scris de mn e din fibonacci
#include <cmath>
using namespace std;
int c, n, a, b, d;
int main()
{
    cin >> n;
    for (i = 1; i <= n; i++)
    {
        cin >> x;
        a = 1;
        b = 1;
        d = 0;
        c = a + b;
        while (c <= x)
        {
            if (a + b == x)
                d = 1;
            if (a + b >= x)
                break;
            c = a + b;
            a = b;
            b = c;
        }
        if (d == 1 || x == 1)
            cout << "DA" << "\n";
        else
            cout << "NU" << "\n";
    }
    return 0;
}



#include <iostream> // scrie un nr ca suma de nr fibo
using namespace std;
int c, n, i, a, b;
int main()
{
    cin >> n;
    while (n > 0)
    {
        a = 1;
        b = 1;
        if (n == 1)
        {
            cout << 1 << " ";
            return 0;
        }
        while (a + b <= n)
        {
            c = a + b;
            a = b;
            b = c;
        }
        n = n - c;
        cout << c << " ";
    }
    return 0;
}*/

/*#include <iostream>
using namespace std;
int main() {
    string pin_corect, pin_introdus;
    int incercari_ramase = 3;
    cout << "declara pin : ";
    cin >> pin_corect;
    system("CLS");   // sterge linia anterioara de cin
    while (incercari_ramase > 0) {
        cout << "introdu pin : ";
        cin >> pin_introdus;
        if (pin_corect == pin_introdus)
            cout << "pin corect" << endl;
        else
            incercari_ramase--;
            cout << "mai incearca, incercari ramase"<< incercari_ramase << endl;

    }
    if (incercari_ramase == 0)
        cout << "nu mai ai incercari";


    return 0;
}*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;

    for (int i = s.length() - 1; i >= 0; i--)
        cout << s[i];

    cout << endl;
    return 0;
}
