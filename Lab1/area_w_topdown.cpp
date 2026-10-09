#include <iostream>
using namespace std;

double getRadius() {
	double rad;
	cout << "Enter the radius : ";
	cin >> rad;
	return rad;
}

double calculateArea(double r) {
	double areaCircle;
	areaCircle= 3.142 * r * r;
	return areaCircle;
}

void displayArea(double areaC) {
	cout << "The area is " << areaC << endl;
}

int main1() {
	double radius;
	double area;
	radius = getRadius();
	area = calculateArea(radius);
	displayArea(area);
	return 0;

