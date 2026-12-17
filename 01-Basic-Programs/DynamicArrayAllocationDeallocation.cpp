/*
 * File Name        : DynamicArrayAllocationDeallocation.cpp
 * Description      : Demonstrates proper dynamic array allocation using new[] and deallocation using delete[].
 * Author           : Pranav Dhawale
 * Input            : Integer array size iSize
 * Output           : Prompt for number of elements.
 * Algorithm        : Allocate int[iSize] dynamically and free the entire array block via delete[] ptr.
 * Time Complexity  : O(1)
 * Space Complexity : O(n)
 */

#include<iostream>
using namespace std;

int main()
{
    int *ptr = NULL;
    int iSize = 0;

    cout<<"Enter number of elements : \n";
    cin>>iSize;

    // Step 1 : Allocate the memory
    ptr = new int[iSize];   // ptr = (int *)malloc(sizeof(int) * iSize);

    // Step 2 : Use the memory

    // Step 3 : Free the memory
    delete [] ptr;             // free(ptr);

    return EXIT_SUCCESS;
}
