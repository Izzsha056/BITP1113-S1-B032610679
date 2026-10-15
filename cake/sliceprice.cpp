#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
int main()
{
	string caketype;
	int length, width, panarea, bigslice;
	double smallprice, bigprice;
	cout << "Enter cake type : ";
	getline(cin, caketype);
	// cin >> cake type ; (1 word je lepas)
	cout << "Enter lenght of pan : ";
	cin >> length;
	cout << "Enter width of pan : ";
	cin >> width;

	panarea = length * width;
	bigslice = panarea / 4;
	smallprice = panarea * 0.5;
	bigprice = bigslice *0.9;

	cout << "\n- - - - - - - - - - - - - - - - - - - - - - - - - - - - - " << endl;
	cout << "\t\tSummary\n\tCake Type : " << caketype << endl;
	cout << "\tPan Dimension : " << length << " X " << width << endl;
	cout << "\- - - - - - - - - - - - - - - - - - - - - - - - - - - - - " << endl;
	cout << setw(12) << "Type" << setw(20) << "Number of Slice" << setw(10) << "Price" << endl;
	cout << "\- - - - - - - - - - - - - - - - - - - - - - - - - - - - - " << endl;
	cout << setw(12) << left << "Small Slice";
	cout << setw(20) << right << panarea;
	cout << setw(10) << "RM " << showpoint << smallprice << endl;
	cout << setw(12) << left << "Big Slice";
	cout << setw(20) << right << bigslice;
	cout << setw(10) << "RM " << showpoint << bigprice << endl;
	return 0;
}