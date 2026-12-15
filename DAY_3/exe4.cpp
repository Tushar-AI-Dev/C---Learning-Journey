// ask for two integer and print whether 
// first number is greater 
// or both number are equal
//or first number is smaller 

#include <iostream>
int main()

{
    int a,b;
    std::cout<<"enter a first number : ";
    std::cin>>a;
    std::cout<<"enter a secon number here: ";
    std::cin>>b;
    
    std::cout<<"for TRUE--1 FALSE--0\n";
    std::cout<<"Answer for a>b: "<< (a>b)<<"\n";
    std::cout<<"answer for a==b: "<<(a==b)<<"\n";
    std::cout<<"Answer for a<b: "<<(a<b)<<"\n";
    
    return 0;
}
