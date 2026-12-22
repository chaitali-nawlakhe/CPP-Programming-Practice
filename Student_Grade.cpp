
#include <iostream>
using namespace std;

int main() {
    int marks;

    cout << "Enter student marks: ";
    cin >> marks;

    if (marks >= 90 && marks <= 100) {
        cout << "Grade A";
    }
    else if (marks >= 75 && marks < 90) {
        cout << "Grade B";
    }
    else if (marks >= 60 && marks < 75) {
        cout << "Grade C";
    }
    else if (marks >= 35 && marks < 60) {
        cout << "Grade D";
    }
    else if (marks >= 0 && marks < 35) {
        cout << "Fail";
    }
    else {
        cout << "Invalid Marks";
    }

    return 0;
}
