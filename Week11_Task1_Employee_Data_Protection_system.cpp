#include <iostream>
#include <string>
using namespace std;

// Employee class
class Employee {
private:
    string name;
    string id;
    double basicSalary;

public:
    void setDetails() {
        cout << "Enter Employee Name: ";
        getline(cin, name);

        cout << "Enter Employee ID: ";
        getline(cin, id);

        cout << "Enter Basic Salary (Ksh): ";
        cin >> basicSalary;
    }

    double calculateSalary() {
        return basicSalary + (0.10 * basicSalary);
    }

    void displayDetails() {
        cout << "\n==========================================" << endl;
        cout << "           EMPLOYEE DETAILS                " << endl;
        cout << "==========================================" << endl;
        cout << "Employee Name  : " << name << endl;
        cout << "Employee ID    : " << id << endl;
        cout << "Basic Salary   : Ksh " << basicSalary << endl;
        cout << "Net Salary     : Ksh " << calculateSalary() << endl;
        cout << "=========================================" << endl;
    }
};

// Main function
int main() {
    Employee e;

    cout << "=== Employee Data Protection System ===" << endl;
    e.setDetails();
    e.displayDetails();

    return 0;
}