
#include <iostream>
using namespace std;

class ATM{
private:    
    double balance;
public:
        ATM(double b){
            balance=b;
        }
    void withdraw(double amount){
        if(amount<=0){
            throw "Your enterned amount is 0000000 so pick up";
        }
        else if(amount>balance){
            throw "Your entered amount is not enough in your Balance";
        }
        
        else  {
            balance= balance - amount;
            cout<<"Withdrawn "<< amount <<endl;
                        cout<<"Remaining "<< balance <<endl;
        }
                                }
    
};

int main(){
    ATM atm(500000.00);
    double amount;
    cout<<"Enter Withdrwal amount"<<endl;
    cin>>amount;
    
    try{
        atm.withdraw(amount);
    }
    catch(const char* msg1){
        cout<< "Error negative"<<msg1<<endl;
    }
    catch(const char* msg2){
        cout<< "Error negative"<<msg2<<endl;
    }
    catch (...) {
        cout<< " Unknown ~ error ~ occurred .\ n ";
    }
            return 0;
}
