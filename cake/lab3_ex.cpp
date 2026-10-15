#include <iostream>
#include <cmath>
using namespace std;

int main() {
	double a, b, c;
	cout << "Enter value a : ";
	cin >> a;
	cout << "Enter value b : ";
	cin >> b;
	cout << "Enter value c : ";
	cin >> c;

	double d = (-b + sqrt(pow(b, 2) - 4 * a * c)) / (2 * a);
	cout << "Value of d: " << d;
	return 0;
}