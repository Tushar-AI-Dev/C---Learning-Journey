// decleare four int variable with four diffrent iniatializtion

#include <iostream>
 int main()
 {

    int a=16;    //copy initialization

    int b{17};   // list initialization
    int c(18);   //direct initialization

    int d={19};  //copy-list initialization

    std::cout<< a<<"\n";
    std::cout<< b<<"\n";
    std:: cout<< c<<"\n";
    std::cout<< d<<"\n";

    return 0;
 }