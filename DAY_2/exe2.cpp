//Write a program that accepts your name, age, and college year, then prints all three.
#include <iostream>
#include <string>

int main()
{
    std:: string name;
    int age;
    std:: string clg_year;
    
    std:: cout<< "Enter your name  ";
    std:: cin>> name;

    std:: cout<<"Enter your age  ";
    std:: cin>> age;

    std:: cout<<"Enter your college year. ";
    std:: cin>> clg_year;

    std::cout<< "NAME: "<<name<<"\n" "AGE: "<<age<<"\n" "WHICH YEAR COLLEGE STUDENT: "<<clg_year ;
    return 0;

}