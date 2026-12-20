/*
 * File Name        : HeapObjectExplicitDelete.cpp
 * Description      : Demonstrates explicit delete on heap-allocated objects to invoke destructors and prevent leaks.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : Two 'Inside constructor' messages followed by two 'Inside destructor' messages.
 * Algorithm        : Allocate Number objects with new and explicitly release them using delete.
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
    // Step 1 : Allocate memory
    Number *number1 = new Number(5);
    Number *number2 = new Number(7);
    
    // Step 2 : Use the memory

    // Step 3 : Deallocate the memory
    delete number1;
    delete number2;

    return EXIT_SUCCESS;
}
