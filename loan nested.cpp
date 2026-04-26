 #include<iostream>
 using namespace std;
 class Loan {
    private:
        double loanAmount;


    public:
        Loan(double amt) {
            loanAmount = amt;
        }

        void showLoan() {
            cout << "Loan Amount: " << loanAmount << endl;
        }
    };

int main() {
     int BankAccount;

    // Using base class
    BankAccount acc(101, 5000);
    acc.deposit(1000);
    acc.showBalance();

    // Using nested class (Transaction)
    BankAccount::Transaction t1("Deposit", 1000);
    t1.showTransaction();

    cout << "--------------------------" << endl;

    // Using derived class (Inheritance)
    SavingsAccount sacc(202, 10000, 5.5);
    sacc.showBalance();
    sacc.addInterest();

    // Using nested class inside derived class
    SavingsAccount::Loan loan1(50000);
    loan1.showLoan();

    return 0;
}
