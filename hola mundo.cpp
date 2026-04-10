#include <iostream>
using namespace std;

int main() {
	int humedad;
	cout << "cual es el nivel de humedad? ( 0-100)\n";
	cin >> humedad;

	if (humedad < 30) {
		cout << "El suelo esta seco, necesita rego\n";
	}
	else if (humedad < 50) {
		cout << "A medio dia necesitara rego\n";
	}
	else {
		cout << "esta humedo el suelo\n";
	} 
	return 0; 
} 