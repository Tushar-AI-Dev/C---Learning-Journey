#include <iostream>
int main()
{

    std::cout<<"Simple Calculator for 2 numbers ";
    std::cout<<"1.Addition\n2.Multiplication\n3.Subtraction\n4.Division\n";
    int c;

    std::cout<<"Enter your choice";
    std::cin>>c;
    

    int x,y;
    std::cout<<"enter first number\n";
    std::cin>>x;
    std::cout<<"enter second number\n";
    std::cin>>y;

    switch(c)
    {
        
        case 1:
        {
            std::cout<<"Addititon :"<<x+y;
            break;
            
        }

        case 2:
        {
            std::cout<<"Multiplcation :"<<x*y;
            break;

        }


        case 3:

        {
            std::cout<<"subtraction :"<<x-y;
            break;

        }

        case 4:

        {
            std::cout<<"Division :"<<x/y;
            break;

        }

        default:
        {
            std::cout<<"Enter a valid choice";
            break;

        }









    }
    return 0;
}