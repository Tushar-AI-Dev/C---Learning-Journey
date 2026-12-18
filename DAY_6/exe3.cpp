// use code from previous exercise and test whether
//Does the size of the string object change when you assign it a longer name? Test it.

#include <iostream>

#include <string>

int main()
{
    std:: string student_name_of_a_batch="Alx";//use double qoute for string
    int student_age_ofA_batch=18;
    double student_percentage_of_a_batch=96.68;
    char grade_of_student_of_a_batch='A';
    bool is_passed=true;
    

    std::cout<<"Student name; "<<sizeof(student_name_of_a_batch)<<"\n";
    std:: cout <<"student age: "<<sizeof(student_age_ofA_batch)<<"\n";
    std:: cout<<"student percentage:"<<sizeof(student_percentage_of_a_batch)<<"\n";
    std::cout <<"Grade: "<<sizeof(grade_of_student_of_a_batch)<<"\n";
    std::cout<<"student passed "<<sizeof(is_passed)<<"\n";

}