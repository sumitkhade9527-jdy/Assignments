#include<iostream>
#include<cmath>
#include<cstdlib>
#include<ctime> 
using namespace std;

void genAccNum() {
    srand(time(0));
    string name;
    string email;
    long long phone;
    long long AN;
    
    cout<<"********FOR CREATING ACCOUNT********\n";
    
    cout<<"Enter your Name : ";
    
    getline(cin,name);
    cin >> name;
    cout<<"Enter your Email : ";
    getline(cin,email);
    cin >> email ;\
    do{
        cout<<"Enter your Phone Number : ";
        cin >> phone;
    }
    while(phone > 10000000000 && phone < 999999999);
   
    
    
    AN=(rand() % 10000000000000) + 99999999999; 
    cout << "Your account number is : " << AN;
    
    /*for(int i = 0; i< 12 ; i++){
        AN=(rand() % 10) + 0; 
        cout << AN;
    }*/
    
    int pin,cpin;
    do{
    cout<<"\nSet your PIN (4 digits) : ";
    cin >> pin;
    cout << "Confirm your PIN : ";
    cin >> cpin;
    }
    while(pin != cpin);

    cout << "\n\nYour profile has been created successfully !\n";
    cout << "Your name : " << name;
    cout << "\nYour email : "<< email;
    cout << "\nYour phone number : "<< phone;
    cout << "\nYour account number : "<< AN;
    
    exit(0);
}


void checkbalance(){
    srand(time(NULL));
    long long AN;
    int num;
    int blnc;
    cout << "Enter  your Account number : ";
    cin >> AN;
    cout << "Enter you PIN (4-digit) : ";
    cin >> num;
    blnc= (rand() % 12000);
    cout << "\nYour Account number : " << AN;
    cout << "\nYou balance is : "<< blnc;
    cout << "\n \nThanks for using our services!!";

    exit(0);
    
}

int main(){
    // FOR CREATING ACCOUNT
    string AN;
    int num;
    cout << "1. Create New Account : \n";
    cout << "2. Check Balance : \n";
    cout << "3. Withdraw : \n";
    cout << "4. Deposit : \n";
    cout << "5. Exit : \n";
    cin >> num ;
    
    do{
        switch(num){
            case 1:
                genAccNum();
                break;
            case 2:
                checkbalance();
                break;
            default:
                cout << "SORRY ! In progress";
                break;
        }
    }
    while(num <= 5 && num > 0);
    
    cout << "Thank you for using our services !";

    return 0;
}