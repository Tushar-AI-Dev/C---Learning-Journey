#include <iostream>

int main()
{
    int marks = 75;

    if (marks >= 90)
    {
        std::cout << "Grade A\n";
    }
    else if (marks >= 75)
    {
        std::cout << "Grade B\n";
    }
    else if (marks >= 50)
    {
        std::cout << "Grade C\n";
    }
    else
    {
        std::cout << "Needs improvement\n";
    }

    return 0;
}