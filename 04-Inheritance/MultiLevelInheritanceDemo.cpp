/*
 * File Name        : MultiLevelInheritanceDemo.cpp
 * Description      : Demonstrates multi-level inheritance (Base -> Derived -> DerivedX) lifecycle and method reuse.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : Constructors Base->Derived->DerivedX, method calls fun/gun/sun/run, destructors in reverse.
 * Algorithm        : Instantiate leaf class DerivedX and invoke methods inherited from each ancestor level.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

class Base
{
    public:
        int i,j;

        Base()
        {
            cout<<"inside Base constructor\n";
        }

        void fun()
        {
            cout<<"inside Base fun \n";
        }

        void gun()
        {
            cout<<"inside Base gun\n";
        }

        ~Base()
        {
            cout<<"inside Base destructor\n";
        }
};

class Derived: public Base
{
    public:
        int x,y;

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

class DerivedX:public Derived
{
    public:
        int a;

        DerivedX()
        {
            cout<<"inside DerivedX constructor\n";
        }

        ~DerivedX()
        {
            cout<<"inside DerivedX destructor\n";
        }

        void run()
        {
            cout<<"inside DerivedX run\n";
        }
};

int main()
{
    DerivedX dobj;

    dobj.fun();
    dobj.gun();
    dobj.sun();
    dobj.run();
    
    return 0;
}
