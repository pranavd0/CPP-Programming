/*
 * File Name        : ProceduralAdditionInput.cpp
 * Description      : Accepts two integers from the user and prints their sum procedurally inside main().
 * Author           : Pranav Dhawale
 * Input            : Two integers from standard input
 * Output           : Sum of the two entered integers.
 * Algorithm        : Read Value1 and Value2 via std::cin, compute sum directly, and print result.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

int main(){

    int value1=0, value2=0,result=0;

    cout<<"Enter first number:\n";
    cin>>value1;

    cout<<"Enter second number:\n";
    cin>>value2;

    result=value1+value2;

    cout<<"Answer is:"<<result<<"\n";

    return 0;
}
