/*
 * File Name        : DefaultConstructorDestructor.cpp
 * Description      : Demonstrates automatic invocation of default constructor and destructor for stack objects.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : Two default constructor messages followed by two destructor messages in reverse order.
 * Algorithm        : Declare stack objects pobj1 and pobj2 and observe lifecycle execution at scope exit.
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

        ~PPA()
        {
            cout<<"Inside the destructor\n";
        }

};

int main()
{
    PPA pobj1;
    PPA pobj2;

    return 0;
}
