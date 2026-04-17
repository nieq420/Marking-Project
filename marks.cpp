#include <iostream>
using namespace std;

int main() {
    double marks;
    cout << "Enter your marks (0-100): ";
    cin >> marks;

    string grade;
    if (marks >= 80) {
        grade = "A";
    } else if (marks >= 75) {
        grade = "A-";
    } else if (marks >= 70) {
        grade = "B+";
    } else if (marks >= 65) {
        grade = "B";
    } else if (marks >= 60) {
        grade = "B-";
    } else if (marks >= 55) {
        grade = "C+";
    } else if (marks >= 50) {
        grade = "C";
    } else if (marks >= 45) {
        grade = "C-";
    } else if (marks >= 40) {
        grade = "D";
    } else if (marks >= 35) {
        grade = "E";
    } else {
        grade = "G";
    }

    cout << "Grade: " << grade << endl;

    return 0;
}