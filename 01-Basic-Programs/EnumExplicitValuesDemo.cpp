/*
 * File Name        : EnumExplicitValuesDemo.cpp
 * Description      : Demonstrates an enum with an explicit starting value where subsequent enumerators auto-increment.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : 101 (value of Transit following Dispatched = 100).
 * Algorithm        : Initialize enum status starting at 100 and print Transit.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

enum status
{
    Dispatched = 100,
    Transit,
    Delivered
};

int main()
{
    enum status obj = Transit;

    cout<<obj<<endl;

    return EXIT_SUCCESS;
}
