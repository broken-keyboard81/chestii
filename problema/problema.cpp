#include <iostream>
#include<fstream>
using namespace std;

// 10 - mere; 20 - banane; 30 - apa; 40 - servetele; 50 - cactusi
int main()
{
	ifstream transport("transport.txt");
	ifstream depozit("depozit.txt");
	if (!transport.is_open()) {
		cout << "eroare 404";
		return 0;
	}
	int x, m = 0, b = 0, a = 0, s = 0, c = 0;
	while (transport >> x) {
		switch (x) {
		case 10 :
			m++;
			break;
		case 20 :
			b++;
			break;
		case 30 : 
			a++;
			break;
		case 40 :
			s++;
			break;
		case 50 :
			c++;
			break;
		}


	}
	cout << "avem " << m << " mere\n";
	cout << "avem " << b << " banane\n";
	cout << "avem " << a << " ape\n";
	cout << "avem " << s << " servetele\n";
	cout << "avem " << c << " cactusi\n";

	int t, m2 = 0, b2 = 0, a2 = 0, s2 = 0, c2 = 0;
	while (depozit >> t) {
		switch (t) {
		case 10:
			m2++;
			break;
		case 20:
			b2++;
			break;
		case 30:
			a2++;
			break;
		case 40:
			s2++;
			break;
		case 50:
			c2++;
			break;
		}


	}
	cout << "\n\nin depozit avem urmatoarele locuri : \n";
	cout << "avem " << m2 << " mere\n";
	cout << "avem " << b2 << " banane\n";
	cout << "avem " << a2 << " ape\n";
	cout << "avem " << s2 << " servetele\n";
	cout << "avem " << c2 << " cactusi\n\n";
	
	cout << "\nne mai trebuie : \n";
	cout << m2 - m << " mere\n";
	cout << b2 - b << " banane\n";
	cout << a2 - a << " ape\n";
	cout << s2 - s << " servetele\n";
	cout << c2 - c << " cactusi\n";


	transport.close();
	depozit.close();
	return 0;
}

