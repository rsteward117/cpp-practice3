#include<string>
using namespace std;
class Account {
private:
    // Data members (attributes)
    string name;
    double balance;
public:
    // Default constructor
    Account() {
        name = "";
        balance = 0.0;
    }

    //setterd
    void setName(string n) {
        name = n;
    }
    void setBalance(double b){
        balance = b;
    }

    //getitems
    string getName() {return name; }
    double getBalance() {return balance; }
};
