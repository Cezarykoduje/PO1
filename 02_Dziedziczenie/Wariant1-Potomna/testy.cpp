#include "Wielomiany.h"

using namespace std;

int main() {
	cout << "=== TEST WARIANTU 1: JEDNOMIAN DZIEDZICZY PO WIELOMIAN ===" << endl;

	// 1. Test konstruktorów Jednomianu
	Jednomian jDomyslny;
	Jednomian jParam(3.5, 4);
	Jednomian jStala(7.0);
	Jednomian jPoprawny("-2x^3");
	Jednomian jBledny("2x^3 + 5x");

	cout << "Domyslny: " << jDomyslny << endl;
	cout << "Parametryczny (3.5, 4): " << jParam << endl;
	cout << "Stala (7.0): " << jStala << endl;
	cout << "Z napisu (\"-2x^3\"): " << jPoprawny << endl;
	cout << "Z blednego napisu (\"2x^3 + 5x\"): " << jBledny << endl;

	// 2. Test dziedziczenia metod z klasy Wielomian
	cout << "\n--- Metody odziedziczone z Wielomian ---" << endl;
	cout << "Stopien " << jParam << " = " << jParam.PobierzStopien() << endl;
	cout << "Wartosc " << jParam << " dla x=2.0 = " << jParam(2.0) << endl;
	cout << "Pochodna z " << jParam << " = " << jParam.Pochodna() << endl;

	// 3. Test interakcji Jednomian <-> Wielomian
	Wielomian w("x^4 + 2x + 1");
	Wielomian suma = w + jParam;
	cout << "\nSuma " << w << " + " << jParam << " = " << suma << endl;

	// 4. Test dzielenia wykorzystujacego Jednomian wewnatrz PodzielZReszta
	Wielomian dzielna("x^3 - 2x^2 - 4");
	Wielomian dzielnik("x - 3");
	cout << "\n--- Test dzielenia z uzyciem Jednomianu ---" << endl;
	cout << "(" << dzielna << ") / (" << dzielnik << ") = " << (dzielna / dzielnik) << endl;
	cout << "(" << dzielna << ") % (" << dzielnik << ") = " << (dzielna % dzielnik) << endl;

	return 0;
}