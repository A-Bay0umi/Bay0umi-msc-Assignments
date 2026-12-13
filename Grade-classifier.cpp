#include <iostream>
using namespace std;

int main() {
    double grad;
    cin >> grad;

    if ((grad >= 90) && (grad <= 100)) {
        cout << "Grade: A";
    }
    else if ((grad >= 80) && (grad < 90)) {
        cout << "Grade: B";
    }
    else if ((grad >= 70) && (grad < 80)) {
        cout << "Grade: C";
    }
    else if ((grad >= 60) && (grad < 70)) {
        cout << "Grade: D";
    }
    else if ((grad >= 0) && (grad < 60)) {
        cout << "Grade: F";
    }
    else {
        cout << "Invalid score";
    }

    return 0;
}
