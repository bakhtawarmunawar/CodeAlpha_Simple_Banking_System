#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

// Class to handle banking operations
class BankAccount {
private:
    string accountHolder;
    long accountNumber; // Typo fixed here
    double balance;

public:
    // Constructor to initialize account details
    BankAccount(string name, long accNum, double initialBalance) {
        accountHolder = name;
        accountNumber = accNum; // Typo fixed here
        if (initialBalance >= 0) {
            balance = initialBalance;
        } else {
            balance = 0;
            cout << "Invalid initial balance! Setting balance to 0." << endl;
        }
    }

    // Function to deposit money
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "\n? Successfully deposited: $" << fixed << setprecision(2) << amount << endl;
            cout << "Current Balance: $" << balance << endl;
        } else {
            cout << "\n? Error: Deposit amount must be positive!" << endl;
        }
    }

    // Function to withdraw money
    void withdraw(double amount) {
        if (amount > balance) {
            cout << "\n? Error: Insufficient funds! Current balance is $" << fixed << setprecision(2) << balance << endl;
        } else if (amount <= 0) {
            cout << "\n? Error: Withdrawal amount must be positive!" << endl;
        } else {
            balance -= amount;
            cout << "\n? Successfully withdrew: $" << fixed << setprecision(2) << amount << endl;
            cout << "Remaining Balance: $" << balance << endl;
        }
    }

    // Function to display account summary
    void displaySummary() {
        cout << "\n=========================================" << endl;
        cout << "             ACCOUNT SUMMARY             " << endl;
        cout << "=========================================" << endl;
        cout << "Account Holder : " << accountHolder << endl;
        cout << "Account Number : " << accountNumber << endl; // Typo fixed here
        cout << "Current Balance: $" << fixed << setprecision(2) << balance << endl;
        cout << "=========================================" << endl;
    }
};

int main() {
    string name;
    long accNum;
    double initialDeposit;
    int choice;
    double amount;

    cout << "=========================================" << endl;
    cout << "        WELCOME TO THE BANK SYSTEM       " << endl;
    cout << "=========================================" << endl;
    
    cout << "Enter Account Holder Name: ";
    cin.ignore(); // Clears buffer if needed
    getline(cin, name);
    cout << "Enter Account Number: ";
    cin >> accNum;
    cout << "Enter Initial Deposit Amount: $";
    cin >> initialDeposit;

    // Creating object of BankAccount class
    BankAccount myAccount(name, accNum, initialDeposit);

    while (true) {
        cout << "\n--- BANKING MENU ---" << endl;
        cout << "1. Deposit Money" << endl;
        cout << "2. Withdraw Money" << endl;
        cout << "3. Check Balance Summary" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice (1-4): ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter amount to deposit: $";
                cin >> amount;
                myAccount.deposit(amount);
                break;
            case 2:
                cout << "Enter amount to withdraw: $";
                cin >> amount;
                myAccount.withdraw(amount);
                break;
            case 3:
                myAccount.displaySummary();
                break;
            case 4:
                cout << "\nThank you for banking with us. Goodbye!" << endl;
                return 0;
            default:
                cout << "\nInvalid choice! Please select between 1 and 4." << endl;
        }
    }
    return 0;
}
