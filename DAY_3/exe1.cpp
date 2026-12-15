// ask user for two integer and print their arithmetic operations

#include <iostream>
int main()
{

// double cant use for for remainder operator
int a=0;
int b=0;

std::cout<<"Enter 1st number here: ";
std::cin>> a;

std::cout<<"Enter a second number here: ";
std::cin>> b;


//operations

std::cout<<"Addition: "<<a+b<<"\n";
std::cout<<"Subtraction: "<<a-b<<"\n";
std::cout<<"Multiplication: "<<a*b<<"\n";
std::cout<<"Division: "<<a/b<<"\n";
std::cout<<"Remainder: "<<a%b<<"\n";
return 0;

//save cmd +s
}
