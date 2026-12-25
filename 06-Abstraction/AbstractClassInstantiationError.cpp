/*
 * File Name        : AbstractClassInstantiationError.cpp
 * Description      : Educational negative example showing abstract classes with pure virtual functions cannot be instantiated.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : Compile-time error (cannot declare variables bobj/dobj of abstract type Base/Derived).
 * Algorithm        : Declare pure virtual Subtraction() = 0 in Base, omit override in Derived, and attempt instantiation.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 * Assumptions      : Intentionally fails compilation to demonstrate abstract class instantiation rules.
 */

#include <iostream>
using namespace std;

class Base
{
    public:
        int i,j;

        int addition(int no1,int no2)
        {
            return no1+no2;
        }

        virtual int Subtraction(int no1,int no2)=0;
};

class Derived:public Base
{
    public:
        int x;
};

int main()
{
    Base bobj;       //error
    Derived dobj;    //error
    return 0;
}
