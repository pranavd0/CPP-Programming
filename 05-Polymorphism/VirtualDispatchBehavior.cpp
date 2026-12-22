/*
 * File Name        : VirtualDispatchBehavior.cpp
 * Description      : Demonstrates runtime vtable dispatch vs compile-time static dispatch across four Base* calls.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : base fun, base gun, Derived sun, and base run.
 * Algorithm        : Upcast Derived to Base* and invoke overridden non-virtual fun(), overridden virtual sun(), and inherited methods.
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

        void fun()                      //1000
        {   cout<<"base fun\n";    }

        void gun()                      //2000
        {   cout<<"base gun\n";    }

        virtual void sun()              //3000
        {   cout<<"base sun\n";    }

        virtual void run()              //4000
        {   cout<<"base run\n";    }    
};//16 bytes

#pragma pack(1)
class Derived:public Base
{
    public:
        int x;

        void fun()                       //5000
        {   cout<<"Derived fun\n";    }

        void sun()                       //6000
        {   cout<<"Derived sun\n";    }

        virtual void mun()               //7000
        {   cout<<"Derived mun\n";    }

        void bun()                       //8000
        {   cout<<"Derived bun\n";    }    
};//20 bytes

int main()
{
    Base *bp=new Derived();



    bp->fun();
    bp->gun();
    bp->sun();
    bp->run();
    //bp->mun();  //error
    //bp->bun();  //error

    return 0;
}
