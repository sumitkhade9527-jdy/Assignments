#include<iostream>
#include<cmath>
#include<cstdlib>
#include<ctime> 

using namespace std;
string name;
string email;
long long phone;
long long AN;
int balance;
int pin;
void genAccNum();
void checkbalance();
void withdraw();
void deposit();


void mainmenu(){
    string AN;
    int num;
    cout << "1. Create New Account : \n";
    cout << "2. Check Balance : \n";
    cout << "3. Withdraw : \n";
    cout << "4. Deposit : \n";
    cout << "5. Exit : \n";
  
    
    do{
        cin >> num ;
        switch(num){
            case 1:
                genAccNum();
                break;
            case 2:
                checkbalance();
                break;
            case 3:
                withdraw();
                break;
            case 4:
                deposit();
                break;
            case 5:
                cout << "Auto Exit Initiating";
                exit(0);
                
            
        }
    }
    while(num <= 5 && num > 0);
    
    cout << "Thank you for using our services !";
    
    exit(0);
}
void genAccNum() {
    
    srand(time(0));
    
    
    cout<<"********FOR CREATING ACCOUNT********\n";
    
    cout<<"Enter your Name : ";
    cin >> name;
    getline(cin,name);

    
    cout<<"Enter your Email : ";
    cin >> email;
    getline(cin,email);
    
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
    
    int cpin;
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
    
     
    cout << "\n1. Go back to Main Menu";
    cout << "\n2. Exit\n";
    int over;
    cin >> over;
    switch(over){
        case 1:
            mainmenu();
            break;
        case 2:
            cout << "****THANKS FOR USING OUR SERVICES!!****";
            exit (0);

    }
}


void checkbalance(){
    srand(time(NULL));
    
    int num;
    long long ACC;
    cout << "Enter  your Account number : ";
    cin >> ACC;
    if(ACC!=AN){
        cout << "Enter valid acc number!";
    }
    else{
    cout << "Enter you PIN (4-digit) : ";
    cin >> num;
    if(num!= pin){

        cout << "Incorrect PIN !!";
    }
    else{
    balance= (rand() % 12000);

    cout << "\nYour Account number : " << AN;
    cout << "\nYour name : " << name;
    cout << "\nYour phone number" << phone;
    cout << "\nYou balance is : "<< balance;
    
    }
    
    cout << "\n1. Go back to Main Menu";
    cout << "\n2. Exit\n";
    int over;
    cin >> over;
    switch(over){
        case 1:
            mainmenu();
            break;
        case 2:
            cout << "****THANKS FOR USING OUR SERVICES!!****\n";
            exit (0);
    }

    }
    
}

void withdraw(){
    
   
    int amount;
    
   

    long long ACC;
    cout << "Enter  your Account number : ";
    cin >> ACC;
    if(ACC!=AN){
        cout << "Enter valid acc number!";
    }
    else{
    cout << "Enter amount to withdraw : ";
    cin >> amount;
    
        
    
    if(balance < amount){
        cout << "Insufficient balance!!";
    }
    else{
        cout << "amount to be withdrawn : "<< amount;
        int num;
        cout << "\nEnter you PIN (4-digit) : ";
        cin >> num;
        if(num!= pin){

            cout << "Incorrect PIN !!";
         }

         else{
            balance= balance - amount;
            cout << "\n********WITHDRAWAL SUCCESSFULL*******";
            cout << "\nYour name : " << name;
            cout << "\nYour email : "<< email;
            cout << "\nYour phone number : "<< phone;
            cout << "\nYour account number : "<< AN;
            cout <<"\n\nYour balance now is: " << balance;
         }
    }

}

    exit(0);
    
}  

void deposit(){
    
    
    int amount;
    
    

    long long ACC;
    cout << "Enter  your Account number : ";
    cin >> ACC;
    if(ACC!=AN){
        cout << "Enter valid acc number!";
    }
    else{
    cout <<"Enter amount to deposit : ";
    cin >> amount;

    int num;
        cout << "\nEnter you PIN (4-digit) : ";
        cin >> num;
    if(num!= pin){

            cout << "Incorrect PIN !!";
         }
    else{
    balance = balance + amount;
    cout << "******DEPOSIT SUCCESSFULL*******";
    cout << "\nYour name : " << name;
    cout << "\nYour email : "<< email;
    cout << "\nYour phone number : "<< phone;
    cout << "\nYour account number : "<< AN;
    cout <<"\n\nYour balance now is: " << balance;
    }
    exit(0);
}
}
int main(){
  
    
    string AN;
    int num;
    cout << "1. Create New Account : \n";
    cout << "2. Check Balance : \n";
    cout << "3. Withdraw : \n";
    cout << "4. Deposit : \n";
    cout << "5. Exit : \n";
  
    
    do{
        cin >> num ;
        switch(num){
            case 1:
                genAccNum();
                break;
            case 2:
                checkbalance();
                break;
            case 3:
                withdraw();
                break;
            case 4:
                deposit();
                break;
            case 5:
                cout << "Auto Exit Initiating";
                return 0;
                
            
        }
    }
    while(num <= 5 && num > 0);
    
    cout << "Thank you for using our services !";

    return 0;
}