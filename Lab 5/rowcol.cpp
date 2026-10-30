#include <iostream>
using namespace std;

int main() {
    char letter;
    int row, column;

    while (true) {
        cout << "Enter your favourite letter: ";
        cin >> letter;

        cout << "Enter the row number (0 to exit): ";
        cin >> row;

        if (row == 0) {
            cout << "Program terminated";
            break;
        }

        cout << "Enter the column number (column >= row): ";
        cin >> column;

        for (int i = 1; i <= row && i <= column; i++) {
            for (int j = 1; j <= i; j++ ) {
                cout << letter;
            }
            cout << endl;
        }
    }

    return 0;
}
