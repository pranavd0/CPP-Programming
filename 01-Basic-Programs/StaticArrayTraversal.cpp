/*
 * File Name        : StaticArrayTraversal.cpp
 * Description      : Initializes a static integer array and prints its elements using a for loop.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : Elements of the array: 10, 20, 30, 40, 50.
 * Algorithm        : Iterate from index 0 to 4 and print Arr[iCnt] to stdout.
 * Time Complexity  : O(n)
 * Space Complexity : O(n)
 */

#include<iostream>
using namespace std;

int main()
{
    int Arr[] = {10,20,30,40,50};
    int iCnt = 0;

    cout<<"Elements of the array are : \n";

    for(iCnt = 0; iCnt < 5; iCnt++)
    {
        cout<<Arr[iCnt]<<endl;
    }

    return EXIT_SUCCESS;
}
