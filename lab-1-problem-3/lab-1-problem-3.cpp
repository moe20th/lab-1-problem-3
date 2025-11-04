#include <iostream>
using namespace std;

double toCelcius(double fahrenheit) {
	return (5.0 / 9.0 * (fahrenheit - 32)); //return-3al-tayer
}

int main(){
	double fahrenheit = 20;
	for (int i = 0; i < 20; i++) {
		cout << "Fahrenheit: " << fahrenheit << " -->  " << "Celsius: " << toCelcius(fahrenheit) << endl;
		fahrenheit++;
	}
}







