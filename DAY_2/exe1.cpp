//Create a program that asks for your name, age, and a favourite programming language.
#include <iostream>
#include <string>

int main()
{
    std:: string name;
    int age;
    std:: string fav_pro_lang;

    std:: cout<<"Enter your name:\n";
    std:: cin>> name;

    std:: cout << "Enter your age:\n";
    std:: cin >> age;


    std:: cout<< "Enter name of your favorite programming language\n";
    std:: cin >> fav_pro_lang;

    std:: cout << "NAME :"<<name<< "\n" "AGE :"<<age<< "\n" "FVORITE PROGRAMMING LANGUAGE :"<<fav_pro_lang;

    return 0;


}