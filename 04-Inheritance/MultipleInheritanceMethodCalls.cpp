/*
 * File Name        : MultipleInheritanceMethodCalls.cpp
 * Description      : Demonstrates base declaration ordering (BaseB, BaseA) and calling methods from multiple bases.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : BaseB -> BaseA -> Derived constructors, fun/gun/sun calls, and reverse destructors.
 * Algorithm        : Derive publicly from BaseB then BaseA and invoke fun(), gun(), and sun() on Derived.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

class BaseA
{
    public:
        int i,j;

        BaseA()
        {
            cout<<"inside BaseA constructor\n";
        }

        ~BaseA()
        {
            cout<<"inside BaseA destructor\n";
        }

        void fun()
        {
            cout<<"inside BaseA fun\n";
        }
};

class BaseB
{
    public:
        int x,y;

        BaseB()
        {
            cout<<"inside BaseB constructor\n";
        }

        ~BaseB()
        {
            cout<<"inside BaseB destructor\n";
        }

        void gun()
        {
            cout<<"inside BaseB gun\n";
        }
};

class Derived:public BaseB,public BaseA
{
    public:
        int a;

        Derived()
        {
            cout<<"inside Derived constructor\n";
        }

        ~Derived()
        {
            cout<<"inside Derived destructor\n";
        }

        void sun()
        {
            cout<<"inside Derived sun\n";
        }
};

int main()
{
    Derived dobj;
    dobj.fun();
    dobj.gun();
    dobj.sun();

    return 0;
}
