/*
 * File Name        : NonVirtualStaticBinding.cpp
 * Description      : Demonstrates static (early) binding when an upcast Base* invokes a non-virtual overridden method.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : 8, 12, and Inside fun of Base.
 * Algorithm        : Upcast new Derived() to Base* and invoke non-virtual fun() resolved by pointer type.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

class Base
{
    public:
        int i,j;
        void fun()
        {   cout<<"Inside fun of Base\n";   }
};

class Derived : public Base
{
    public:
        int x;
        void fun()
        {   cout<<"Inside fun of Derived\n";    }
};

int main()
{
    cout<<sizeof(Base)<<"\n";       // 8
    cout<<sizeof(Derived)<<"\n";    // 12
    
    Base *bp = new Derived();      // Upcasting

    bp->fun();                      // Base fun

    return 0;
}
