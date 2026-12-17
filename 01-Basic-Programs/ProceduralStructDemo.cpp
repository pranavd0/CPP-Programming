/*
 * File Name        : ProceduralStructDemo.cpp
 * Description      : Demonstrates procedural data grouping using a C-style struct without member functions.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : No console output (initializes two struct Arithematic instances).
 * Algorithm        : Instantiate two Arithematic structs and assign fields directly using dot operator.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

struct Arithematic
{
    int no1;
    int no2;
};

int main(){

    Arithematic aobj1;
    Arithematic aobj2;

    aobj1.no1=0;
    aobj1.no2=0;

    aobj2.no1=10;
    aobj2.no2=11;

    return 0;
}
