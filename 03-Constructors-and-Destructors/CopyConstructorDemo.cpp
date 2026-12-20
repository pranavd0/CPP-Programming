/*
 * File Name        : CopyConstructorDemo.cpp
 * Description      : Demonstrates default, parameterized, and copy constructors along with reverse destructor order.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : Default, parameterized, copy constructor messages followed by three destructor messages.
 * Algorithm        : Construct pobj1, pobj2(11, 21), and copy-construct pobj3(pobj1) using PPA(PPA &obj).
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include <iostream>
using namespace std;

class PPA
{
    public:
        int no1;
        int no2;

        
        //Default constructor
        PPA()
        {
            cout<<"INside the default constructor\n";
        }

        //Pramaterised constructor
        PPA(int a,int b)
        {
            cout<<"INside the paramaterised constructor\n";
        }

        //Copy constructor
        PPA(PPA &obj)
        {
            cout<<"inside the copy constructor\n";
        }

        ~PPA()
        {
            cout<<"Inside the destructor\n";
        }

};

int main()
{
    PPA pobj1;                       //default
    PPA pobj2(11,21);                //paramaterised
    PPA pobj3(pobj1);                //copy

    return 0;
}
