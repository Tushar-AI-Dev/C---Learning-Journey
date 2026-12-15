//ask for floating point number and print its
//square
//cube
//square root

#include <iostream>
#include <cmath>

int main()
{

    double a,b;
    std::cout<<"enter first number: ";
    std::cin>>a;

    std::cout<<"enter a second number ";
    std::cin>>b;

    std::cout<<"Square of a: "<<(a*a)<<"\n";
    std::cout<<"Square of b: "<<(b*b)<<"\n";


    std::cout<<"cube of a: "<<(a*a*a)<<"\n";
    std::cout<<"cube of b: "<<(b*b*b)<<"\n";


    
    std::cout<<"Square root of a: "<<(sqrt(a))<<"\n";
    std::cout<<"Square root of b: "<<(sqrt(b))<<"\n";
}