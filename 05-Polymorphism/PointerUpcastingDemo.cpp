/*
 * File Name        : PointerUpcastingDemo.cpp
 * Description      : Illustrates valid Base/Derived pointer assignments, upcasting, and invalid implicit downcasting.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : No console output (demonstrates pointer type compatibility at compile time).
 * Algorithm        : Assign Base* to Base and Derived objects, Derived* to Derived, with invalid downcast commented.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

class Base
{
    public:
        int i,j;
};

class Derived : public Base
{
    public:
        int x;
};

int main()
{
    Base *bp1 = new Base();     // No casting
    Base *bp2 = new Derived();      // Upcasting

    Derived *dp1 = new Derived();   // No casting
    //Derived *dp2 = new Base();      // Downcasting

    return 0;
}
