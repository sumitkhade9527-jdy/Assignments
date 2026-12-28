#include<iostream>

double getTotal(double numbers[], double size);

int main(){
    double numbers[]={1,2,3,4,5,6,7,8,9,};
    int size = sizeof(numbers)/sizeof(numbers[0]);
    double total= getTotal(numbers, size);
    double avg= total/size ;

    std::cout << "Sum of Array : " << total;
    std::cout << "\nAverage of Array : " << avg;

    return 0;
}

double getTotal(double numbers[],double size){

    double total=0;
    
    for(int i=0; i < size ; i++){

        total= total + numbers[i];

    }
    return total;
}

