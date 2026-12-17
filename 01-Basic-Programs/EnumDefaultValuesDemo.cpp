/*
 * File Name        : EnumDefaultValuesDemo.cpp
 * Description      : Demonstrates default zero-based sequential integer assignment in an enum.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : 5 (zero-based index of Saturday in enum days).
 * Algorithm        : Assign days::Saturday to today and print its underlying integer value.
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
    enum days today = Saturday;

    cout<<today<<endl;

    return EXIT_SUCCESS;
}
