/*
 * File Name        : PublicAccessSpecifierDemo.cpp
 * Description      : Demonstrates direct external read/write access to class members declared under public:.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : 11, A, and 3.14.
 * Algorithm        : Declare i, ch, and f under public:, assign values in main(), and print via cout.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include <iostream>
using namespace std;

#pragma pack(1)

class Demo
{
    public:
        int i;
        char ch;
        float f;
};

int main()
{
    Demo dobj;

    dobj.i=11;
    dobj.ch='A';
    dobj.f=3.14;

    cout<<dobj.i<<"\n";
    cout<<dobj.ch<<"\n";
    cout<<dobj.f<<"\n";

    return 0;
}
