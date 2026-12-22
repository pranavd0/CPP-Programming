/*
 * File Name        : VirtualFunctionDynamicBinding.cpp
 * Description      : Demonstrates dynamic (late) binding via 'virtual' and the resulting vptr size overhead.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : 16 (Base with vptr), 20 (Derived packed), and Inside fun of Derived.
 * Algorithm        : Mark Base::fun() virtual, upcast Derived* to Base*, and dispatch dynamically at runtime.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 * Assumptions      : Under #pragma pack(1) on 64-bit targets, vptr adds 8 bytes (Base=16, Derived=20).
 */

#include<iostream>
using namespace std;

#pragma pack(1)
class Base
{
    public:
        int i,j;
        virtual void fun()
        {   cout<<"Inside fun of Base\n";   }
};

#pragma pack(1)
class Derived : public Base
{
    public:
        int x;
        void fun()
        {   cout<<"Inside fun of Derived\n";    }
};

int main()
{
    cout<<sizeof(Base)<<"\n";       // 16
    cout<<sizeof(Derived)<<"\n";    // 24
    
    Base *bp = new Derived();      // Upcasting

    bp->fun();                      // Derived fun

    return 0;
}
