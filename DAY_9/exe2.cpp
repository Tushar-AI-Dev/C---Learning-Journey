// use auto at appriopriate place in following code 


#include <iostream>
#include <string>

int main()
{
    std::string name;
    int physics;
    int maths;
    int chemistry;

    std::cout << "Enter your name: ";
    std::cin >> name;

    std::cout << "Enter Physics marks: ";
    std::cin >> physics;

    std::cout << "Enter Maths marks: ";
    std::cin >> maths;

    std::cout << "Enter Chemistry marks: ";
    std::cin >> chemistry;

    auto total = physics + maths + chemistry;
    auto percentage = total / 3.0;

    std::cout << "\nStudent: " << name << '\n';
    std::cout << "Total: " << total << '\n';
    std::cout << "Percentage: " << percentage << "%\n";

    return 0;
}