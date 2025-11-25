#include "Loan.h"
#include <cmath>

Loan::Loan(long double a, long double r, int y) {
    amount = a;
    rate = r;
    years = y;
}

bool Loan::isValid() const {
    return amount > 0 && rate > 0 && years > 0;
}

long double Loan::monthlyPayment() const {
    long double monthlyRate = rate / (12.0L * 100.0L);
    int n = years * 12;

    if (monthlyRate <= 0 || n <= 0) return 0;

    return (amount * monthlyRate) /
           (1 - pow(1 + monthlyRate, -n));
}

long double Loan::totalPayment() const {
    return monthlyPayment() * (years * 12);
}

long double Loan::totalInterest() const {
    return totalPayment() - amount;
}
