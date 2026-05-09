#include<iostream>
using namespace std;

int main(){

    int pin,choice;
    int Balance = 5000;
    int Amount;

    cout<<"enter pin  :";
    cin>>pin;

    if(pin == 1234){

        cout<<"Atm menu";
        cout<<"1.Enter Balance"<<endl;
        cout<<"2. Enter Amount to withdraw :";
        cout<<"3. Enter Amount to deposit :";
        cout<<"4. Enter Amount to choice :";

        cin>>choice;

        switch (choice)
        {
        case 1:
            
        cout<<"Enter Balance :"<<Balance<<endl;
            break;
        
        case 2:

            cout<<"Enter Amount";
            cin>>Amount;

              if(Balance <= Amount){

                cout<<"Withdrawl Successful";
              }

              else{

                cout<<"Insufficient Balance";
              }
            break;


        case 3:
              cout<<"Enter Amount :";
              cin>>Amount;

              Balance = Amount + Balance;  

              if(Amount>0){

                cout<<"Enter Balance"<<Balance<<endl;

              }

              else{

                cout<<"Invalid Amount";
              }
              break;

              default :

              cout<<"Invalid choice ";

            }
    }

              else{

                cout<<"Invalid pin ";
              }

              return 0;
        }