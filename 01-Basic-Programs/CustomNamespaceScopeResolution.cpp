/*
 * File Name        : CustomNamespaceScopeResolution.cpp
 * Description      : Defines a custom namespace Marvellous and accesses its members via scope resolution.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : 11 followed by Inside Display.
 * Algorithm        : Declare variable i and display() inside namespace Marvellous and access with Marvellous::.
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
        cout<<"Inside Display\n";
    }
}

int main()
{
    cout << Marvellous::i <<"\n";
    
    Marvellous::display();

    return 0;
}
