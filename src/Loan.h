#ifndef LOAN_H
#define LOAN_H

class Loan {
private:
    long double amount;   
    long double rate;    
    int years;           

public:
 
    Loan(long double a, long double r, int y);

    bool isValid() const;

    long double monthlyPayment() const;

    long double totalPayment() const;

    long double totalInterest() const;
};

#endif
