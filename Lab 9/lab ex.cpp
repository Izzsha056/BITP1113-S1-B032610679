
#include <iostream>
using namespace std;

int main() {
    const int SIZE = 5;

    int students[SIZE];
    char grade = 'A';

    // Input number of students for each grade
    for (int i = 0; i < SIZE; i++) {
        cout << "Enter number of grade " << grade
            << " students: ";
        cin >> students[i];

        grade++;
    }

    // Display graph
    cout << "\n-----GRAPH: NUMBER OF STUDENTS BASED ON GRADE-----"
        << endl;

    grade = 'A';

    for (int i = 0; i < SIZE; i++) {
        cout << "Grade " << grade << " | ";

        for (int j = 0; j < students[i]; j++) {
            cout << "* ";
        }

        cout << students[i] << endl;

        grade++;
    }

    return 0;
}
