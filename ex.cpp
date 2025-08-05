#include <iostream>
#include<vector>
using namespace std;
    //=================Function=================
    void deposit(double& balance , vector<string>& operations) {
    int value;
    cout<<"Enter your money \n";
    cin >>value;
    balance += value;
    cout << "Deposit successful. New balance: " << balance << "\n";
    string deposit_pross="successful deposit Pross for: "+ to_string(value) +"  K.D ";
    operations.push_back(deposit_pross);
}

    void withdraw(double& balance,vector<string>& operations){
        int value ;
        cout<<"Enter your money ";
        cin>>value;
        if(balance>=value){
            balance-=value;
            string withdraw_pross="successful Withdraw Pross for: "+ to_string(value) +"  K.D  ";
            operations.push_back(withdraw_pross);
            cout << "Withdrawal successful. Your balance is " << balance << " K.D\n";
        }else{
            cout<<"Not Enough Money";
            string withdraw_pross="Failed Withdraw Pross for: "+ to_string(value) +"  K.D ";
            operations.push_back(withdraw_pross);
            cout << "Your balance is still: " << balance << " K.D\n";

        }
     
    }
    void setPassWord(int& oldPass,vector<string>& operations){
       int newPass, confirmPass;
            cout << "Enter the new password: ";
            cin >> newPass;
            cout << "Confirm the new password: ";
            cin >> confirmPass;

        if (newPass == confirmPass) {
            oldPass = newPass;
            cout << "Password changed successfully!\n";
            operations.push_back("Changed Password");
        } else {
            cout << "Passwords do not match. Try again.\n";
            }
 
    }


        //============================THE Main==========================
int main() {
    static vector<string> operations;
    int _cardNum = 1;
    int _pass = 0;
    int cardNumUser;
    int passUser;
    bool loginSuccess = false;
    double _balance = 0;
    



    //=============== تسجيل الدخول ====================
    cout << "Saif El-Deen Bank welcomes you. \n";
    cout << "Hello our Customer, Please enter your Card Number: \n";

    
    for (int i = 3; i > 0; i--) {
        cin >> cardNumUser;

        if (cardNumUser == _cardNum) {
            // التحقق من كلمة السر
            for (int j = 3; j > 0; j--) {
                cout << "Enter your Password: ";
                cin >> passUser;

                if (passUser == _pass) {
                    cout << "Welcome, Login successful!\n";
                    loginSuccess = true;
                    break;
                } else {
                    cout << "Wrong password. You have " << j - 1 << " attempts left.\n";
                }
            }
            break; // سواء نجح أو فشل في الباسورد، نخرج من حلقة الكارت
        } else {
            cout << "Wrong card number. You have " << i - 1 << " attempts left.\n";
            // if (i - 1 > 0)
            //     cout << "Try again: ";
        }
    }

    if (!loginSuccess) {
        cout << "Sorry, visit us later.\n";
        return 0;
    }

    //============= قائمة العمليات ============
      int choice;
    do {
        cout << "\n\nChoose your Operation:\n";
        cout << "1 | Withdraw\n";
        cout << "2 | Deposit\n";
        cout << "3 | Show Balance\n";
        cout << "4 | set Password\n";
        cout << "5 | Show Operations History\n";
        cout << "6 | Exit\n";
        cout << "Your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                withdraw(_balance,operations);
                break;
            case 2:
                deposit(_balance,operations);
                break;
            case 3:
                cout << "Your current balance is: " << _balance << "\n";
                break;
            case 4:
                setPassWord(_pass,operations);
                break;
            case 5:
                cout << "\n===== Operations History =====\n";
                if (operations.empty()) {
                    cout << "No operations yet.\n";
                } else {
                    for (int i = 0; i < operations.size(); i++) {
                        cout << i + 1 << ". " << operations[i] << "\n";
                    }
                }
                break;
            case 6:
                cout << "Thank you for using our ATM. Goodbye!\n";
                break;
            default:
                cout << "Invalid choice. Try again.\n";

        }

    } while (choice != 6);

    return 0;
}