/*
 * File Name        : SingleLevelInheritanceSize.cpp
 * Description      : Measures object memory sizes of Base and Derived classes in single-level public inheritance.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : 8 (Base) and 16 (Derived).
 * Algorithm        : Evaluate sizeof(Base) and sizeof(Derived) where Derived inherits Base::i, j and adds x, y.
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
    cout<<sizeof(Base)<<"\n";
    cout<<sizeof(Derived)<<"\n";
    
    return 0;
}
