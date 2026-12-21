/*
 * File Name        : MultipleInheritanceLifecycle.cpp
 * Description      : Demonstrates constructor and destructor execution order in multiple inheritance (BaseA, BaseB).
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : BaseA -> BaseB -> Derived constructors followed by reverse-order destructors.
 * Algorithm        : Instantiate Derived : public BaseA, BaseB and observe construction/destruction order.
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

class Derived:public BaseA,BaseB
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

    return 0;
}
