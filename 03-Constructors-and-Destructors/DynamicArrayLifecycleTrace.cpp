/*
 * File Name        : DynamicArrayLifecycleTrace.cpp
 * Description      : Traces constructor and destructor execution order for stack-allocated Number objects.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : Two 'Inside constructor' messages followed by two 'Inside destructor' messages.
 * Algorithm        : Construct number1(5) and number2(7) on the stack and log allocation/deallocation.
 * Time Complexity  : O(1)
 * Space Complexity : O(n)
 */

#include<iostream>
using namespace std;

class Number
{
    public:
        int *Arr;
        int iLength;

        Number(int iSize)
        {
            cout<<"Inside constructor\n";
            this->iLength = iSize;
            this->Arr = new int[iLength];
        }

        ~Number()
        {
            cout<<"Inside destructor\n";
            delete [] this->Arr;
        }
};

int main()
{
    Number number1(5);
    Number number2(7);
    
    return EXIT_SUCCESS;
}
