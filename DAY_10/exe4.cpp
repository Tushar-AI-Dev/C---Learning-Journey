#include <iostream>
int main()

{

    std::cout<<"Day picker\nEnter your day\n";
    int d;
    std::cin>>d;
    switch(d)
    {

        case 1:
        {
            std::cout<<"Monday";
            break;

        }
        case 2:
        {
            std::cout<<"tuesday";
            break;

        }
        case 3:
        {

            std::cout<<"wednesday";
            break;

        }
         case 4:
         {
            std::cout<<"Thrusday";
            break;

         }
        case 5:
        {
            std::cout<<"friday";
            break;
        }
        case 6:
        {
            std::cout<<"Saturday";
            break;

        }
        case 7:
        {
            std::cout<<"Sunday";
            break;
        }










    }
  return 0;  
}