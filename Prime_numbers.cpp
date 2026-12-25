#include<iostream>
#include<cmath>
int main(){
    int num;
    std::cout<<"Enter the number : ";
    std::cin>>num;
    if(num % num==0 && num % 2!=0){
        std::cout<<"Number entered is prime.";
    }
    else{
        std::cout<<"Entered number is not prime";
    }
    
    return 0;
}