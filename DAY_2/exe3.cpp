// create five variable one of each type int double char string bool and print them

#include <iostream>
#include <string>
int main()
{
    std:: string name="oliva";
    int x=19;
    double y=1.6;
    char z= 'T';//single qoute for characters
    bool is_game_coin=true;

    std:: cout << "STRING :"<<name<<"\n";
    std:: cout << "INTEGER :"<<x<<"\n" ;
    std:: cout<< "FLOATING POINT NUMBER :" << y<< "\n";
    std:: cout<<"SINGLE CHARACTER :"<< z<< "\n";
    std:: cout << "BOOL :"<< is_game_coin<< "\n";
    return 0;

}