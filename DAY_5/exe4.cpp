// What happens here and explain why the out puts is diffrent?
/*

int age = 18;
int Age = 20;

std::cout << age << '\n';
std::cout << Age << '\n';
*/

#include <iostream>

int main()
{


    int age = 18;
    int Age = 20;

    std::cout << age << '\n';
    std::cout << Age << '\n';
}

// variable names are case sensitive hence age and age are diffrent store diffrently 18 and 20 