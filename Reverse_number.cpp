#include<iostream>

int main(){
    
    int num;
    int reverse = 0;
    int remainder;

    std::cout << "Enter a number: ";
    std::cin >> num;

    while (num != 0) {
        remainder =num % 10;
        reverse = (reverse*10) + remainder;
        num = num / 10;
    }

    std::cout << "Reversed number: " << reverse;

    
    return 0;
}