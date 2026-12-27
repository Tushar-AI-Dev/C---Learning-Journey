#include <iostream>
int main()
{
    std::cout<<"MENU\n";
    std::cout<<"1.Home\n2.Settings\n3.Exit";
    //return 0; dont enter return zero here then code below will not be reachable to C++ compiler
     
    int a;
    std::cout<<"Enter your choice\n";
    std::cin>>a;
    

    switch(a)
    {
       case 1:
       {
        std::cout<<"Entering in home";
        break;

       }

       case 2:
       {
        std::cout<<"Entering in setting";
        break;
       }


       case 3:
       {
        std::cout<<"Exiting";
        break;

       }
        default:
        {
            std::cout<<"INVALID CHOICE";
            break;
        }
       
    }

    return 0;
}