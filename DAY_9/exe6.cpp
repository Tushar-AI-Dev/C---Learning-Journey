//Write a program that checks whether a number is even or odd.


#include <iostream>

int main()
{
int  a;
std::cout<<"Program to check whether number is even OR odd\n";
std::cout<<"Enter a number here:  ";
std::cin>>a;

if (a%2==0)
{std::cout<<" number is even ";
}
else 
{
    std::cout<<"number is odd";
}
return 0;
}


