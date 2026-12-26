/*
 * File Name        : PrivateAccessSpecifierError.cpp
 * Description      : Educational negative example mixing public and private members in class Demo.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : Compile-time error ('float Demo::f' is private within this context).
 * Algorithm        : Allow public access to i and ch while denying external access to private member f.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 * Assumptions      : Intentionally fails compilation to demonstrate private access enforcement.
 */

#include <iostream>
using namespace std;

#pragma pack(1)

class Demo
{
    public:
        int i;
        char ch;
        
    private:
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
