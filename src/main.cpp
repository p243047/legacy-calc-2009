#include <iostream>
#include <cstdlib>
#include "Loan.h"

using namespace std;

int main(int argc, char* argv[]) {
    long double amount = 0;
    long double rate = 0;
    int years = 0;

    for (int i = 1; i < argc; i++) {
        string arg = argv[i];

        if (arg == "-a" && i + 1 < argc)
            amount = atof(argv[++i]);
        else if (arg == "-i" && i + 1 < argc)
            rate = atof(argv[++i]);
        else if (arg == "-n" && i + 1 < argc)
            years = atoi(argv[++i]);
    }

    Loan loan(amount, rate, years);

    if (!loan.isValid()) {
        cout << "Invalid loan inputs. Use:\n";
        cout << "./calc -a <amount> -i <interest%> -n <years>\n";
        return 1;
    }

    cout << "Loan Amount: " << amount << endl;
    cout << "Interest Rate: " << rate << "%" << endl;
    cout << "Years: " << years << endl;

    cout << "\nMonthly Payment (EMI): " << loan.monthlyPayment() << endl;
    cout << "Total Payment: " << loan.totalPayment() << endl;
    cout << "Total Interest: " << loan.totalInterest() << endl;

    return 0;
}
