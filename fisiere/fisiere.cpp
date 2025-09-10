#include <iostream>
#include <fstream>
using namespace std;

int main()
{
	ifstream ionel("Ion.txt");
	ofstream ionut("ionut.txt");
	if (!ionel.is_open()) {
		cout << "eroare 404";
		return 0;

	}

	int x, sum = 0;
	while (ionel >> x) {
		sum += x;

	}

	ionut << sum;

	ionel.close();
	ionut.close();

	return 0;
}


