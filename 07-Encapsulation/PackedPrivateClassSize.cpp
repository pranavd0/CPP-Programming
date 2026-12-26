/*
 * File Name        : PackedPrivateClassSize.cpp
 * Description      : Uses #pragma pack(1) on class Demo to eliminate alignment padding bytes.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : 9 (4 + 1 + 4 bytes packed byte-by-byte).
 * Algorithm        : Apply #pragma pack(1) before class Demo and inspect sizeof(dobj).
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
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

    cout<<sizeof(dobj)<<"\n";

    return 0;
}
