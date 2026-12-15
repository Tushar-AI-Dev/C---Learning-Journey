// ask name from user and concatenate them

#include <iostream>
#include <string>

int main()
{


    std::string first;
    std::cout<<"Enter your first name: ";
    std::cin>>first;

    std::string last;
    std:: cout<<"enter your last name: ";
    std::cin>> last;

    std::cout<<"Your full name: "<<first+last;
    return 0;
}