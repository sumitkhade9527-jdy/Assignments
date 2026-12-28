#include<iostream>
#include<cmath>
int main(){
    int num;
    std::cout<<"Enter the number : ";
    std::cin>>num;
    int i;
    if(num<=1){
        std::cout << num <<" Not a prime number";
    }
    else{
    
        for (int i = 2; i < num; i++){
            if(num % i==0){
                std::cout << '\n' << num << " is not prime number !!";
                return 0;
            }
        
        }
        std::cout << num << " is prime numer !! ";
    }
    
    return 0;
}