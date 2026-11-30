#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include <limits>
using namespace std; 

class Account {
private:
    int accountNumber;
    string name;
    double balance;
    vector<string> transactions;

public:
    Account(int number, string customerName) {
        accountNumber = number;
        name = customerName;
        balance = 0;
        transactions.push_back("Account Created");
    }

    int getAccountNumber() {
        return accountNumber;
    }

    string getName() {
        return name;
    }

    double getBalance() {
        return balance;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            transactions.push_back("Deposited: Rs. " + to_string(amount));
            cout << "Money deposited successfully.\n";
        } else {
            cout << "Invalid amount.\n";
        }
    }

    void withdraw(double amount) {
        if (amount <= 0) {
            cout << "Invalid amount.\n";
        }
        else if (amount > balance) {
            cout << "Insufficient balance.\n";
        }
        else {
            balance -= amount;
            transactions.push_back("Withdrawn: Rs. " + to_string(amount));
            cout << "Money withdrawn successfully.\n";
        }
    }

    void addTransaction(string message) {
        transactions.push_back(message);
    }

    void display() {
        cout << left << setw(15) << accountNumber
             << setw(25) << name
             << "Rs. " << fixed << setprecision(2) << balance << endl;
    }

    void showTransactions() {
        cout << "\nTransaction History\n";
        cout << "-------------------------\n";

        for (int i = 0; i < transactions.size(); i++) {
            cout << i + 1 << ". " << transactions[i] << endl;
        }
    }
};

class Bank {
private:
    vector<Account> accounts;
    int nextAccountNumber;

    Account* findAccount(int number) {
        for (int i = 0; i < accounts.size(); i++) {
            if (accounts[i].getAccountNumber() == number) {
                return &accounts[i];
            }
        }
        return nullptr;
    }

public:
    Bank() {
        nextAccountNumber = 1001;
    }

    void createAccount() {
        string name;

        cout << "\nEnter Customer Name: ";
        getline(cin, name);

        if (name.empty()) {
            cout << "Name cannot be empty.\n";
            return;
        }

        accounts.push_back(Account(nextAccountNumber, name));

        cout << "\nAccount Created Successfully!\n";
        cout << "Account Number: " << nextAccountNumber << endl;

        nextAccountNumber++;
    }

    void depositMoney() {
        int number;
        double amount;

        cout << "\nEnter Account Number: ";
        cin >> number;

        Account* account = findAccount(number);

        if (account == nullptr) {
            cout << "Account not found.\n";
            return;
        }

        cout << "Enter Amount: ";
        cin >> amount;

        account->deposit(amount);
    }

    void withdrawMoney() {
        int number;
        double amount;

        cout << "\nEnter Account Number: ";
        cin >> number;

        Account* account = findAccount(number);

        if (account == nullptr) {
            cout << "Account not found.\n";
            return;
        }

        cout << "Enter Amount: ";
        cin >> amount;

        account->withdraw(amount);
    }

    void checkBalance() {
        int number;

        cout << "\nEnter Account Number: ";
        cin >> number;

        Account* account = findAccount(number);

        if (account == nullptr) {
            cout << "Account not found.\n";
        }
        else {
            cout << "\nAccount Holder: " << account->getName() << endl;
            cout << "Account Number: " << account->getAccountNumber() << endl;
            cout << "Available Balance: Rs. "
                 << fixed << setprecision(2)
                 << account->getBalance() << endl;
        }
    }

    void transferMoney() {
        int senderNumber, receiverNumber;
        double amount;

        cout << "\nEnter Sender Account Number: ";
        cin >> senderNumber;

        cout << "Enter Receiver Account Number: ";
        cin >> receiverNumber;

        if (senderNumber == receiverNumber) {
            cout << "Cannot transfer to the same account.\n";
            return;
        }

        Account* sender = findAccount(senderNumber);
        Account* receiver = findAccount(receiverNumber);

        if (sender == nullptr || receiver == nullptr) {
            cout << "Invalid account number.\n";
            return;
        }

        cout << "Enter Transfer Amount: ";
        cin >> amount;

        if (amount <= 0) {
            cout << "Invalid amount.\n";
        }
        else if (amount > sender->getBalance()) {
            cout << "Insufficient balance.\n";
        }
        else {
            sender->withdraw(amount);
            receiver->deposit(amount);

            sender->addTransaction(
                "Transferred to Account: " + to_string(receiverNumber)
            );

            receiver->addTransaction(
                "Received from Account: " + to_string(senderNumber)
            );

            cout << "Money transferred successfully.\n";
        }
    }

    void displayAllAccounts() {
        if (accounts.empty()) {
            cout << "\nNo accounts available.\n";
            return;
        }

        cout << "\nAll Bank Accounts\n";
        cout << "-------------------------------------------------\n";

        cout << left << setw(15) << "Account No."
             << setw(25) << "Customer Name"
             << "Balance\n";

        cout << "-------------------------------------------------\n";

        for (int i = 0; i < accounts.size(); i++) {
            accounts[i].display();
        }
    }

    void transactionHistory() {
        int number;

        cout << "\nEnter Account Number: ";
        cin >> number;

        Account* account = findAccount(number);

        if (account == nullptr) {
            cout << "Account not found.\n";
        }
        else {
            account->showTransactions();
        }
    }
};

int main() {
    Bank bank;
    int choice;

    do {
        cout << "\n====================================\n";
        cout << "       P24 MINI BANKING SYSTEM\n";
        cout << "====================================\n";
        cout << "1. Create New Account\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Check Account Balance\n";
        cout << "5. Transfer Money\n";
        cout << "6. Display All Accounts\n";
        cout << "7. Transaction History\n";
        cout << "8. Exit\n";
        cout << "====================================\n";
        cout << "Enter Your Choice: ";

        cin >> choice;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Please enter a valid number.\n";
            continue;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (choice) {
            case 1:
                bank.createAccount();
                break;

            case 2:
                bank.depositMoney();
                break;

            case 3:
                bank.withdrawMoney();
                break;

            case 4:
                bank.checkBalance();
                break;

            case 5:
                bank.transferMoney();
                break;

            case 6:
                bank.displayAllAccounts();
                break;

            case 7:
                bank.transactionHistory();
                break;

            case 8:
                cout << "\nThank You for Using P24 Banking System!\n";
                break;

            default:
                cout << "Invalid Choice. Try Again.\n";
        }

    } while (choice != 8);

    return 0;
}