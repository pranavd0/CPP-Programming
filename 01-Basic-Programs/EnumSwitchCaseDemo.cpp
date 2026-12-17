/*
 * File Name        : EnumSwitchCaseDemo.cpp
 * Description      : Pairs an enum days variable with a switch-case statement for readable branching.
 * Author           : Pranav Dhawale
 * Input            : None (hardcoded input = Tuesday)
 * Output           : Today is Tuesday
 * Algorithm        : Switch on enum days value and print the matching weekday message.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

enum days
{
    Monday ,
    Tuesday,
    Wednesday,
    Thursday,
    Friday,
    Saturday,
    Sunday
};

int main()
{
    enum days input = Tuesday;

    switch(input)
    {
        case Monday:
        cout<<"Today is Monday\n";
        break;

        case Tuesday:
        cout<<"Today is Tuesday\n";
        break;

        case Wednesday:
        cout<<"Today is Wednesday\n";
        break;
    }

    return EXIT_SUCCESS;
}
