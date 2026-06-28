#include "Bank.h"

Bank::Bank(int c, int a) {
    this->maxClients = c;
    this->clientsCount = 0;
    this->clients = new Client*[this->maxClients];

    this->maxAccounts = a;
    this->accountsCount = 0;
    this->accounts = new Account*[this->maxAccounts];
}

Bank::~Bank() {
    for (int i = 0; i < this->clientsCount; i++) {
        delete this->clients[i];
    }
    delete[] this->clients;

    for (int i = 0; i < this->accountsCount; i++) {
        delete this->accounts[i];
    }
    delete[] this->accounts;
}

Client* Bank::GetClient(int c) {
    for (int i = 0; i < this->clientsCount; i++) {
        if (this->clients[i]->GetCode() == c) {
            return this->clients[i];
        }
    }
}

Account* Bank::GetAccount(int n) {
    for (int i = 0; i < this->accountsCount; i++) {
        if (this->accounts[i]->GetNumber() == n) {
            return this->accounts[i];
        }
    }
}

Client* Bank::CreateClient(int c, string n) {

    Client* novyKlient = new Client(c, n);
    this->clients[this->clientsCount] = novyKlient;
    this->clientsCount++;
    
    return novyKlient;
}

Account* Bank::CreateAccount(int n, Client *c) {
    Account* novyUcet = new Account(n, c);
    this->accounts[this->accountsCount++] = novyUcet;
    return novyUcet;
}

Account* Bank::CreateAccount(int n, Client *c, double ir) {
    Account* novyUcet = new Account(n, c, ir);
    this->accounts[this->accountsCount++] = novyUcet;
    return novyUcet;
}

Account* Bank::CreateAccount(int n, Client *c, Client *p) {
    Account* novyUcet = new Account(n, c, p);
    this->accounts[this->accountsCount++] = novyUcet;
    return novyUcet;
}

Account* Bank::CreateAccount(int n, Client *c, Client *p, double ir) {
    Account* novyUcet = new Account(n, c, p, ir);
    this->accounts[this->accountsCount++] = novyUcet;
    return novyUcet;
}

void Bank::AddInterest() {
    for (int i = 0; i < this->accountsCount; i++) {
        this->accounts[i]->AddInterest();
    }
}