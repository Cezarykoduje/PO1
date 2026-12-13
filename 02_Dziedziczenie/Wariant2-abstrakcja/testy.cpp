#include "BazaWielomianu.h"
#include <iostream>

using namespace std;

int main() {
	Jednomian j(3.5, 4);
	double dane[] = { 1.0, -2.0, 5.0 };
	Wielomian w(dane, 3);

	const BazaWielomianu* tab[2] = { &j, &w };
	for (int i = 0; i < 2; i++) {
		cout << *tab[i] << " | dla x=2: " << (*tab[i])(2.0) << endl;
	}

	return 0;
}