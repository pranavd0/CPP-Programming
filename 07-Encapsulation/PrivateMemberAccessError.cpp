/*
 * File Name        : PrivateMemberAccessError.cpp
 * Description      : Educational negative example showing class members default to private and reject external access.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : Compile-time error (Demo::i, Demo::ch, Demo::f are private within this context).
 * Algorithm        : Omit public specifier in class Demo and attempt direct member writes in main().
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 * Assumptions      : Intentionally fails compilation to demonstrate default private access in C++ classes.
 */

#include <iostream>
using namespace std;

#pragma pack(1)

class Demo
{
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

    return 0;
}
