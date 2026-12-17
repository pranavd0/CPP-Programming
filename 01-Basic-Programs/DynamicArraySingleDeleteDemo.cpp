/*
 * File Name        : DynamicArraySingleDeleteDemo.cpp
 * Description      : Demonstrates dynamic array allocation with new[] paired with scalar delete (contrasted with delete[]).
 * Author           : Pranav Dhawale
 * Input            : Integer array size iSize
 * Output           : Prompt for number of elements.
 * Algorithm        : Allocate int[iSize] on heap with new[] and release pointer with delete.
 * Time Complexity  : O(1)
 * Space Complexity : O(n)
 * Assumptions      : Educational example showing non-array delete; prefer delete[] as in DynamicArrayAllocationDeallocation.cpp.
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
    delete ptr;             // free(ptr);

    return EXIT_SUCCESS;
}
