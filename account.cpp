#include <iostream>

#include "account.h"
using namespace std;
int main(){
    Account account1;

    account1.setName("JP");
    account1.setBalance(1000);

    cout << "Name of account holder: " 
    << account1.getName() << endl;

    cout << "Balence of account holder: " 
    << account1.getBalance() << endl;
}