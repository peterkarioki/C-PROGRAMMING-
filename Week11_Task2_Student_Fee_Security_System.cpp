#include <iostream>
#include <string>
using namespace std;

// Student class
class Student {
private:
    string name;
    string admissionNo;
    double feeBalance;

public:
    void inputData() {
        cout << "Enter Student Name: ";
        getline(cin, name);

        cout << "Enter Admission Number: ";
        getline(cin, admissionNo);

        cout << "Enter Fee Balance (Ksh): ";
        cin >> feeBalance;
    }

    void makePayment() {
        double payment;

        cout << "\nEnter Payment Amount (Ksh): ";
        cin >> payment;

        if (payment > 0 && payment <= feeBalance) {
            feeBalance = feeBalance - payment;
            cout << "\nPayment made successfully!" << endl;
        } else {
            cout << "\nInvalid payment amount!" << endl;
        }
    }

    void displayStatus() {
        cout << "\n==========================================" << endl;
        cout << "          STUDENT FEE STATEMENT            " << endl;
        cout << "==========================================" << endl;
        cout << "Student Name: " << name << endl;
        cout << "Admission Number: " << admissionNo << endl;
        cout << "Remaining Fee: Ksh " << feeBalance << endl;
        cout << "=========================================" << endl;
    }
};

// Main function
int main() {
    Student s;

    cout << "=== Student Fee Security System ===" << endl;
    s.inputData();
    s.makePayment();
    s.displayStatus();

    return 0;
}