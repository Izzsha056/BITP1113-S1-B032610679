//lab4
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
int main()
{
	string caketype;
	int length, width, panarea, bigslice, biglength, bigwidth;
	double smallprice, bigprice;

	cout << "Enter cake type : ";
	getline(cin, caketype);
	// cin >> cake type ; (1 word je lepas)

	cout << "Enter lenght of pan : ";
	cin >> length;

	cout << "Enter width of pan : ";
	cin >> width;
	
	if (length < 1 || width < 1)
		cout << "Invalid measurement";
	else {
		if (length < 2 || width < 2) {
			panarea = length * width;
			bigslice = 0;
			smallprice = panarea * 0.5;
			bigprice = 0;
		}
		else {
			panarea = length * width;
			smallprice = panarea * 0.5;

			if (length % 2 == 1)
				biglength = length - 1;
			else
				biglength = length;

			if (width % 2 == 1)
				bigwidth = width - 1;
			else
				bigwidth = width;

			bigslice = biglength * bigwidth / 4;
			bigprice = bigslice * 0.9;
		}

		cout << "\n- - - - - - - - - - - - - - - - - - - - - - - - - - - - - " << endl;
		cout << "\t\tSummary\n\tCake Type : " << caketype << endl;
		cout << "\tPan Dimension : " << length << " X " << width << endl;
		cout << "\- - - - - - - - - - - - - - - - - - - - - - - - - - - - - " << endl;
		cout << setw(12) << "Type" << setw(20) << "Number of Slice" << setw(10) << "Price" << endl;
		cout << "\- - - - - - - - - - - - - - - - - - - - - - - - - - - - - " << endl;
		cout << setw(12) << left << "Small Slice";
		cout << setw(20) << right << panarea;
		cout << setw(10) << "RM " << showpoint << fixed << setprecision(2) << smallprice << endl;
		cout << setw(12) << left << "Big Slice";
		cout << setw(20) << right << bigslice;
		cout << setw(10) << "RM " << showpoint << fixed << setprecision(2) << bigprice << endl;
		
	}
	
	
	return 0;
}
