/*
 * File Name        : DynamicArrayConstructorDestructor.cpp
 * Description      : Manages dynamic memory (RAII pattern) inside Number constructor and destructor.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : No console output (silently allocates and frees arrays of size 5 and 7).
 * Algorithm        : Allocate int[iSize] in Number(int) and deallocate via delete[] in ~Number().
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
            this->iLength = iSize;
            this->Arr = new int[iLength];
        }

        ~Number()
        {
            delete [] this->Arr;
        }
};

int main()
{
    Number number1(5);
    Number number2(7);
    
    return EXIT_SUCCESS;
}
