/*
 * File Name        : MultipleInheritanceSize.cpp
 * Description      : Measures object sizes of BaseA, BaseB, and a Derived class inheriting from both bases.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : 8 (BaseA), 8 (BaseB), and 20 (Derived).
 * Algorithm        : Print sizeof(BaseA), sizeof(BaseB), and sizeof(Derived) inheriting from BaseA and BaseB.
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
    cout<<sizeof(BaseA)<<"\n";
    cout<<sizeof(BaseB)<<"\n";
    cout<<sizeof(Derived)<<"\n";

    return 0;
}
