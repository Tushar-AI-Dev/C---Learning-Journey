/*Create a program that asks for two integers and prints both.

Then try entering the values in reverse order. Observe what changes.*/


/*Nothing broke! The program simply stored the first input in a and the 
second input in b, regardless of what numbers you intended them to represent*/
 

#include <iostream>
int main()
{
    int a,b;

    std::cout<<"Enter a number here 1 :";
    std::cin>> a;

    std::cout<<"Enter a number 2 here :";
    std::cin>>b;
     
    std::cout<<"NUMBER 1 :"<<a<<"\n""NUMBER 2 :"<<b;
    return 0;
}