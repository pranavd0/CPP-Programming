/*
 * File Name        : CustomNamespaceUsingDirective.cpp
 * Description      : Brings a custom namespace Marvellous into scope via 'using namespace Marvellous;'.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : 11 followed by Inside Display.
 * Algorithm        : Define namespace Marvellous, import it via using directive, and invoke i and display() unqualified.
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

using namespace Marvellous;

int main()
{
    cout << i <<"\n";
    
    display();

    return 0;
}
