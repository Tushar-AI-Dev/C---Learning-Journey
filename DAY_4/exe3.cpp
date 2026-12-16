// create two integer variable and exchange their value using temporary third party variable
//hint: Think of swapping like two cups of juice (a and b) and an empty cup (c)

#include <iostream>

int main()

{


    int a{16};
    int b{17};
    int c;
    
    std::cout<<"Initallly\n";
    std::cout<<"a= "<<a<<"\n";
    std::cout<<"b="<<b<<"\n";
    c=a;//c took from a
    a=b;//a copy's b
    b=c;//b copy's c
    
    std::cout<<"interchanged value\n";
    std::cout<<"a= "<<a<<"\n" <<"b= "<<b;
    return 0;



    

}