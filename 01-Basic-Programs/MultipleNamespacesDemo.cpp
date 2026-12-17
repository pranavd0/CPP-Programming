/*
 * File Name        : MultipleNamespacesDemo.cpp
 * Description      : Resolves identical symbol names across two custom namespaces (Marvellous and PPA).
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : Inside Display of Marvellous followed by Inside Display of PPA.
 * Algorithm        : Define i and display() in both Marvellous and PPA and qualify calls with ::.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

namespace Marvellous
{
    int i = 11;

    void display()
    {
        cout<<"Inside Display of Marvellous\n";
    }
}

namespace PPA
{
    int i = 21;

    void display()
    {
        cout<<"Inside Display of PPA\n";
    }
}

int main()
{
    Marvellous::display();
    PPA::display();

    return 0;
}
