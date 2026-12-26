/*
 * File Name        : DefaultPrivateClassSize.cpp
 * Description      : Measures the natural padded memory size of a class whose members default to private.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : 12 (int 4 + char 1 + 3 padding bytes + float 4).
 * Algorithm        : Define class Demo without access specifier and print sizeof(dobj).
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

class Demo
{
    int i;
    char ch;
    float f;
};

int main()
{
    Demo dobj;

    cout<<sizeof(dobj);

    return 0;
}
