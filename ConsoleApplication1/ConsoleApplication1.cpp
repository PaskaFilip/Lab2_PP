// ConsoleApplication1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
	//Zad 1
	/*for (int i = 0; i <= 10; i++) {
		cout << i << endl;
	}*/
	/*for (int i = 5; i <= 7; i++) {
		cout << i << endl;
	}*/
	/*for (int i = 0; i <= 10; i=i+2) {
		cout << i << endl;
	}*/
	/*for (int i = 10; i >= 0; i--) {
		cout << i << endl;
	}*/

	//Zad 2
	// zamiena stopnie fahrenheita na stopnie celcjusza
	/*int fahr, celcius;
	int start, limit, krok;
	start = 0;
	limit = 200;
	krok = 20;
	fahr = start;
	while (fahr <= limit) {
		celcius = 5 * (fahr - 32) / 9;
		cout << fahr << "\t" << celcius << endl;
		fahr = fahr + krok;
	}*/

	//Zad 3
	// zmiana inta na float pokazuje temperature z dokladnosca po przecinku
	/* int fahr, celcius;
	int start, limit, krok;
	start = 0;
	limit = 200;
	krok = 20;
	for (fahr = 0.0; fahr <= limit; fahr = fahr + krok) {
		float celcius = (5.0/9.0) * (fahr - 32.0);
		cout << fahr << "\t" << celcius << endl;
	}*/

	//Zad 5
	//Z powodu uzycia zlego typu nastapila utrata danych(temperatury)
	/*int fahr, celcius;
	int start, limit, krok;
	start = 0;
	limit = 200;
	krok = 20;
	for (fahr = 0.0; fahr <= limit; fahr = fahr + krok) {
		float celcius = (5 / 9) * (fahr - 32.0);
		cout << fahr << "\t" << celcius << endl;
	}*/

	//Zad 6
	/*int fahr, celcius;
	int start, limit, krok;
	start = 0;
	cout << "Podaj limit: ";
	cin >> limit;
	cout << "\nPodaj liczbe krokow: ";
	cin >> krok;
	cout << endl;
	for (fahr = 0.0; fahr <= limit; fahr = fahr + krok) {
		float celcius = (5.0 / 9.0) * (fahr - 32.0);
		cout << fahr << "\t" << celcius << endl;
	}*/

	//Zad 7
	/*int temp;
	for (int i = 0; i < 10; i++) {
		cout << "Podaj liczbe rzeczywista: ";
		cin >> temp;
		if (temp > 0) cout << temp<<"\n";
	}*/

	//zad 8
	/*for (int i = 1; i <= 100; i++) {
		if (i % 2 == 0) cout << i << "\n";
	}*/

	//Zad 9
	/*int n;
	cout << "Podaj dzielnik: ";
	cin >> n;
	for (int i = 1; i <= 100; i++) {
		if (i % n == 0) cout << i << "\n";
	}*/

	//zad 10
	/*int n, licznik=0;
	cout << "Podaj dzielnik: ";
	cin >> n;
	for (int i = 1; i <= 100; i++) {
		if (i % n == 0) licznik = licznik + 1;;
	}
	cout << licznik;*/
	
	//zad 11
	/*int a, b;
	cout << "Podaj a: ";
	cin >> a;
	cout << "Podaj b: ";
	cin >> b;
	if (a < b) {
		for (int i = a; i <= b; i++) {
			if (i % 3 == 0) cout << i << "\n";
		}
	}
	else {
		for (int i = b; i <= a; i++) {
			if (i % 3 == 0) cout << i << "\n";
		}
	}*/

	//zad 12
	/*int n, suma = 0;
	cout << "Podaj n: ";
	cin >> n;
	for (int i = 1; i <= n; i++) {
		suma = suma + i;
}
	cout << suma / n;*/

	//zad 13
	/*for (int i = 100; i >= 0; i--) {
		cout << i << endl;
	}*/

	//zad 14
	/*int a, b, c;
	cout << "Podaj a: ";
	cin >> a;
	cout << "Podaj b: ";
	cin >> b;
	cout << "Podaj c: ";
	cin >> c;
	if (a <= b && a <= c) cout << "Najmniejsza liczba to: " << a;
	else if (b <= a && b <= c) cout << "Najmniejsza liczba to: " << b;
	else cout << "Najmniejsza liczba to: " << c;*/

	//zad 15
	/*int n, m;
	cout << "Podaj n: ";
	cin >> n;
	cout << "Podaj m: ";
	cin >> m;
	srand(time(NULL));
	for (int i = 0; i <= m; i++) {
		cout << rand() % n << endl;
	}*/

	//zad 16
	/*int luckyNum;
	cout << "Podaj szczesliwy numerek: ";
	cin >> luckyNum;
	srand(time(NULL));
	if (luckyNum > 10 || luckyNum < 0) {
		cout << "Liczba nie miesci sie w przedziale 0-10";
	}
	else {
		for (int i = 0; i < 10; i++) {
			int randomNum = rand() % 11;
			if (randomNum == luckyNum) {
				cout << "Gratulacje! Trafiles swoj numerek: " << randomNum << endl;
			}
			else {
				cout << "Niestety, wylosowano: " << randomNum << endl;
			}
		}
	}*/
	return 0;
}