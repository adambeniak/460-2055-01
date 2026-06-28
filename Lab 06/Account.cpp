#include "Account.h"

const double VYCHOZI_UROK = 0.02;

Account::Account(int n, Client *c) {
    this->number = n;
    this->owner = c;
    this->partner = nullptr;
    this->interestRate = VYCHOZI_UROK;
    this->balance = 0.0;
}

Account::Account(int n, Client *c, double ir) {
    this->number = n;
    this->owner = c;
    this->partner = nullptr;
    this->interestRate = ir;
    this->balance = 0.0;
}

Account::Account(int n, Client *c, Client *p) {
    this->number = n;
    this->owner = c;
    this->partner = p;
    this->interestRate = VYCHOZI_UROK;
    this->balance = 0.0;
}

Account::Account(int n, Client *c, Client *p, double ir) {
    this->number = n;
    this->owner = c;
    this->partner = p;
    this->interestRate = ir;
    this->balance = 0.0;
}

int Account::GetNumber() {
    return this->number;
}

double Account::GetBalance() {
    return this->balance;
}

double Account::GetInterestRate() {
    return this->interestRate;
}

Client* Account::GetOwner() {
    return this->owner;
}

Client* Account::GetPartner() {
    return this->partner;
}

bool Account::CanWithdraw(double a) {
    return this->balance >= a;
}

void Account::Deposit(double a) {
    this->balance += a;
}

bool Account::Withdraw(double a) {
    if (this->CanWithdraw(a)) {
        this->balance -= a;
        return true;
    }
    return false;
}

void Account::AddInterest() {
    this->balance += this->balance * this->interestRate;
}