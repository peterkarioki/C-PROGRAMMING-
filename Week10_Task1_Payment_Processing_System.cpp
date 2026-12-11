#include <iostream>
using namespace std;

// Payment class
class Payment {
public:
    void processPayment(int amount) {
        cout << "\nCash Payment" << endl;
        cout << "Final Payment Amount: Ksh " << amount << endl;
    }

    void processPayment(double amount, double fee) {
        double total = amount + fee;
        cout << "\nCard Payment" << endl;
        cout << "Final Payment Amount: Ksh " << total << endl;
    }

    void processPayment(double amount, double fee, double discount) {
        double total = amount + fee - discount;
        cout << "\nMobile Payment" << endl;
        cout << "Final Payment Amount: Ksh " << total << endl;
    }
};

// Main function 
int main() {
    Payment p;

    cout << "=== PAYMENT SYSTEM ===" << endl;
    p.processPayment(1000);
    p.processPayment(2000.0, 100.0);
    p.processPayment(3000.0, 50.0, 200.0);

    return 0;
}