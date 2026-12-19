/*
 * File Name        : HeapAllocatedArithmeticObject.cpp
 * Description      : Demonstrates dynamic heap instantiation of class Arithematic and method invocation via arrow operator (->).
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : 21
 * Algorithm        : Allocate Arithematic(11, 10) on the heap with new and invoke aobj->Addition().
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

class Arithematic
{
    public:
        double No1;
        double No2;

        Arithematic(double A, double B)
        {
            No1 = A;
            No2 = B;
        }

        double Addition()
        {
            double Ans;
            Ans = No1 + No2;
            return Ans;
        }

        double Substraction()
        {
            double Ans;
            Ans = No1 - No2;
            return Ans;
        }
};

int main()
{
    Arithematic *aobj = new Arithematic(11,10);

    cout<<aobj->Addition()<<endl;

    return EXIT_SUCCESS;
}
