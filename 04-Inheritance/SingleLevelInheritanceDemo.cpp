/*
 * File Name        : SingleLevelInheritanceDemo.cpp
 * Description      : Demonstrates single-level inheritance constructor/destructor chaining and inherited method calls.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : Base/Derived constructor logs, fun/gun/sun outputs, and Derived/Base destructor logs.
 * Algorithm        : Instantiate Derived dobj and invoke inherited Base methods alongside Derived::sun().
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

int main()
{
    Derived dobj;

    dobj.fun();
    dobj.gun();
    dobj.sun();
    
    return 0;
}
