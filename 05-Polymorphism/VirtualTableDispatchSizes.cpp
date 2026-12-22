/*
 * File Name        : VirtualTableDispatchSizes.cpp
 * Description      : Prints packed Base/Derived sizes with vptr and invokes mixed non-virtual and virtual methods.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : 16, 20, followed by base fun, base gun, Derived sun, and base run.
 * Algorithm        : Combine virtual (sun, run) and non-virtual (fun, gun) methods on Base* pointing to Derived.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

#pragma pack(1)
class Base
{
    public:
        int i,j;

        void fun()
        {   cout<<"base fun\n";    }

        void gun()
        {   cout<<"base gun\n";    }

        virtual void sun()
        {   cout<<"base sun\n";    }

        virtual void run()
        {   cout<<"base run\n";    }    
};//16 bytes

#pragma pack(1)
class Derived:public Base
{
    public:
        int x;

        void fun()
        {   cout<<"Derived fun\n";    }

        void sun()
        {   cout<<"Derived sun\n";    }

        virtual void mun()
        {   cout<<"Derived mun\n";    }

        void bun()
        {   cout<<"Derived bun\n";    }    
};//20 bytes

int main()
{
    Base *bp=new Derived();

    cout<<sizeof(Base)<<"\n";
    cout<<sizeof(Derived)<<"\n";

    bp->fun();
    bp->gun();
    bp->sun();
    bp->run();
    //bp->mun();  //error
    //bp->bun();  //error
    return 0;
}
