#include <iostream>
using namespace std;

// Function prototypes
void showTitle();
int getMark();
double averageMark(int total);
char averageGrade(double average);
void showResult(double average, char grade);

int main() {
    int total;
    double avg;
    char grade;

    showTitle();

    total = getMark();
    avg = averageMark(total);
    grade = averageGrade(avg);

    showResult(avg, grade);

    return 0;
}

// Type 1: No parameter, no return
void showTitle() {
    cout << "Find Average for 5 Scores" << endl;
    cout << "--------------------------" << endl;
    cout << "--------------------------" << endl;
}

// Type 2: No parameter, returns value
int getMark() {
    int mark, total = 0;

    for (int i = 1; i <= 5; ) {
        cout << "Enter score: ";
        cin >> mark;

        if (mark >= 0 && mark <= 100) {
            total += mark;
            i++;
        }
        else {
            cout << "!!! INVALID SCORE" << endl;
        }
    }

    return total;
}

// Type 3: With parameter, returns value
double averageMark(int total) {
    double average;

    average = total / 5.0;

    return average;
}

// Type 3: With parameter, returns value
char averageGrade(double average) {
    char grade;

    if (average >= 80)
        grade = 'A';
    else if (average >= 65)
        grade = 'B';
    else if (average >= 50)
        grade = 'C';
    else if (average >= 40)
        grade = 'D';
    else
        grade = 'F';

    return grade;
}

// Type 4: With parameter, no return
void showResult(double average, char grade) {
    cout << "The average score is " << average << endl;
    cout << "The average grade is " << grade << endl;
    cout << "--------------------------" << endl;
    cout << "--------------------------" << endl;
}
