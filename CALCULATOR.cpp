#include<iostream>
#include<cmath>
 int main(){
    char op;
    double num1,num2,result;
    
    
    
    std::cout<<"*********CALCULATOR*********\n";

    std::cout<<"Enter either (+ , - , * , /) :";
    std::cin>>op;
    if(op=='+'||op=='-'||op=='*'||op=='/'){
        std::cout<<"Enter first number : ";
        std::cin>>num1;
        std::cout<<"Enter second number : ";
        std::cin>>num2;
   
        switch(op){
            case '+':
                result=num1 + num2;
            
                break;
            case '-':
                result=num1 - num2;
            
                break;
            case '*':
                result=num1 * num2;
           
                break;
            case '/':
                if(num2==0){
                    std::cout<<"denominator cannot be zero";
                }
                else{
                    result=num1/num2;
            
                }
                break;
            }
        
            
       
    
        if(num2!=0){
            std::cout<<"RESULT : "<<result;
            }
        }
    else{
        std::cout<<"Please valid valid operation";
    }    
 }