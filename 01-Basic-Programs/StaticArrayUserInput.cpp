/*
 * File Name        : StaticArrayUserInput.cpp
 * Description      : Reads 5 integers into a fixed-size stack array and prints all elements.
 * Author           : Pranav Dhawale
 * Input            : 5 integers from standard input
 * Output           : The 5 entered array elements printed line by line.
 * Algorithm        : Loop 5 times to populate Arr with std::cin, then loop 5 times to print via std::cout.
 * Time Complexity  : O(n)
 * Space Complexity : O(n)
 */

#include<iostream>
using namespace std;

int main()
{
    int Arr[5] = {0};
    int iCnt = 0;

    cout<<"Enter the elements : \n";
    for(iCnt = 0; iCnt < 5; iCnt++)
    {
        cin>>Arr[iCnt];
    }

    cout<<"Elements of the array are : \n";
    for(iCnt = 0; iCnt < 5; iCnt++)
    {
        cout<<Arr[iCnt]<<endl;
    }

    return EXIT_SUCCESS;
}
