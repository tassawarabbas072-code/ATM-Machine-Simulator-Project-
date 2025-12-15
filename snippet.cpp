#include<iostream>

using namespace std;

int main () {

    // default pin

    int pin = 1234;

    // input pin from user

    int userpin ;

    int accountbalance = 100000;

    int choice;
    int attempts = 0;  // this mean if user enter wrong attempts.....

    // pin is only in numeric form, not string like as alphabets A,B OR HELLO WORD, PASSWORD etc......

    cout<< " ********* Welcome TO ATM Machine Simulator ***********  " <<endl;

    cout << " Note : If you enter any string ,it will not be accepted . " << endl;

    // ************* LOGIN SYSTEM ***************

    while(true) {

        cout<< " Enter your pin : " ;
        cin>>userpin;

                // check if input is number

                if(cin.fail()) {

                    cin.clear();
                    cin.ignore(1000, '/n') ;
                    cout<< " Only numbers are allowed ! Try again . " <<endl ;
                    continue ;
                }
                if(userpin == pin) {
                    cout<< " Login successful ! " <<endl;
                    break;
                } else {
                    attempts++ ;
                    cout<< " Wrong pin! Attempts left : " << 3 - attempts << endl ;

                }
                if(attempts == 3) {
                    cout << " your card is blocked due to 3 wrong attempts ! " <<endl ;
                    return 0;
                }
    }

    // ********* ATM MENU ***********

    do {

        cout<< " =========== ATM MENU =========== \n " ;
        cout<< " 1. Check account balance " <<endl;
        cout<< " 2. Deposit money " <<endl;
        cout<< " 3. withdrawal money " <<endl;
        cout<< " 4. change pin " <<endl;
        cout<< " 5. Exit " <<endl;

        cout<< " Choose Option : " ;
        cin>>choice;

        // again check if user enter any string .....

        if(cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout<< " only numbers are allowed !Please enter again . " <<endl ;
            continue;

        }

        //********** MENU OPTIONS ***********

        if(choice == 1) {
            cout<< " Your balance is : " << accountbalance << " PKR \n\n" ;

        }
        else if(choice == 2) {
            int amount;
            cout<< " Enter deposit amount : " ;
            cin>>amount;

            if(cin.fail()) {
                cin.clear();
                cin.ignore(1000, '\n') ;
                cout<< " Only numbers are allowed ! " <<endl ;
                continue;
            }

            accountbalance += amount;
            cout<< " Deposit successfully ! " <<endl;

            cout<< " Now the total amount is : " << accountbalance <<endl;

        }
        else if( choice ==3) {
            int amount;
            cout<< " Enter withdrawal amount : " ;
            cin>>amount;

            if(cin.fail()) {
                cin.clear();
                cin.ignore(1000, '\n');
                cout<< " Only numbers are allowed ! " <<endl;
                continue;
            }
            if(amount > accountbalance) {
                cout<< " Insufficient Balance ! "<<endl ;
            } else {
                accountbalance -= amount;
                cout<< " Withdrawal successfully !  " <<endl ;

                cout<< " After withdrawal , the remaining amount in account is : " << accountbalance <<endl;

            }
        }

        if(choice == 4) {
            int oldpin, newpin;
            cout<< " Enter old pin : " ;
            cin>>oldpin;
            if(oldpin == pin) {
                cout<< " Enter new pin : ";
                cin>>newpin;

                if(cin.fail()) {
                    cin.clear();
                    cin.ignore(1000,'\n') ;
                    cout<< " Only numbers are allowed ! " <<endl;
                    continue;

                }
                pin == newpin;
                cout<< " Pin changed successfully ! " <<endl;

            } else {
                cout<< " Incorrect old pin ! "<<endl;
            }
        }
        else if (choice == 5) {
            cout<< " Thank you for using the ATM " ;
        }
        else {
            cout<< " Invalid Option ! Try Again. " <<endl ;
        }
    } while(choice!= 5);

    return 0; // end program successfully....!

}
