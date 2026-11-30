# Multi-Type Bank Account Manager

![Language](https://img.shields.io/badge/Language-C++-blue)
![Concept](https://img.shields.io/badge/Concept-OOP-orange)
![Status](https://img.shields.io/badge/Status-Active-success)

A console-based banking application developed in C++ using object-oriented
programming concepts. The system manages bank accounts, deposits, withdrawals,
transfers, balances, and transaction history through a menu-driven interface.

## Project Information

- **Project Name:** Multi-Type Bank Account Manager
- **Programming Language:** C++
- **Category:** Banking Application
- **Project Type:** Console-Based OOP Project
- **Made by:** Sandeep Prajapat

## Features

- Create a new bank account with a unique account number
- Deposit money into an account
- Withdraw money from an account
- Check the available account balance
- Transfer money between accounts
- Display all created accounts
- View an account's transaction history
- Validate invalid choices and insufficient balances

## OOP Concepts Used

- **Classes and Objects:** `Bank` and `Account` represent the application entities
- **Encapsulation:** Account details and balance are stored inside the `Account` class
- **Data Hiding:** Private account data is accessed through public methods
- **Abstraction:** Users interact through simple banking operations
- **Inheritance-ready design:** The base account structure can be extended for
  Savings Account and Fixed Deposit Account classes

## Account Types

The project structure is intended to support three account categories:

| Account Type | Description |
|---|---|
| Base Account | Stores customer details, balance, and transaction history |
| Savings Account | Can include a savings interest calculation |
| Fixed Deposit Account | Can include a fixed tenure and maturity interest calculation |

> The current console implementation uses the general `Account` class for
> account operations.

## Menu Options

```text
1. Create New Account
2. Deposit Money
3. Withdraw Money
4. Check Account Balance
5. Transfer Money
6. Display All Accounts
7. Transaction History
8. Exit
```

## Example Workflow

1. Select **Create New Account** and enter the customer name.
2. Receive a generated account number, beginning with `1001`.
3. Deposit money using the account number.
4. Withdraw or transfer money if sufficient funds are available.
5. View account details or the complete transaction history.

## Technologies and Libraries

- C++ standard library
- `iostream` for input and output
- `vector` for storing accounts and transactions
- `string` for customer names and transaction messages
- `iomanip` for formatted balance output
- `limits` for input validation

## How to Run

### Requirements

- A C++ compiler such as GCC or MinGW
- Windows, Linux, or macOS

### Compile

```bash
g++ P24.cpp -o P24
```

### Run

**Windows**

```bash
P24.exe
```

**Linux / macOS**

```bash
./P24
```

## Project Structure

```text
P24/
|-- P24.cpp
|-- P24.exe
|-- README.md
`-- .vscode/
```

## Sample Account Display

```text
Account No.     Customer Name             Balance
1001            Sandeep Prajapat          Rs. 5000.00
```

## Future Improvements

- Add separate Savings Account and Fixed Deposit Account classes
- Implement inheritance and overridden interest methods
- Add custom exceptions for insufficient funds and invalid accounts
- Store account data in a file or database
- Add account deletion and account type filtering

## Author

**Sandeep Prajapat**"
"# Multi-Type-Bank-Account-Manager" 
