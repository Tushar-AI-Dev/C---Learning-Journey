//calcualate a/b twice once as int and once as double and expalin diffrence

#include <iostream>
int main()

{
   
    int a=3;
    int b=2;
     
    std::cout<<"using integer a/b\n";

    std::cout<<"a/b= "<<a/b<<"\n";

    std::cout<<"Using double a/b\n";
    
    double a1=3;
    double b1=2;

    std::cout<<"a1/b1= "<<a1/b1;
    return 0;

}

// outputs shows clearly when we take a and b as int the result will be nearest integer
//like pythons floor division

//and when we take values as double the answe will be with decimal outputs 3/2=1.5 