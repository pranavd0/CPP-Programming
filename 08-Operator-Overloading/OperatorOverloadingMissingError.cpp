/*
 * File Name        : OperatorOverloadingMissingError.cpp
 * Description      : Educational negative example showing '+' cannot operate on user-defined objects without overloading.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : Compile-time error (no match for 'operator+' with operand types Demo and Demo).
 * Algorithm        : Attempt obj3 = obj1 + obj2 on class Demo without defining operator+.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 * Assumptions      : Intentionally fails compilation to motivate operator overloading.
 */

#include<iostream>
using namespace std;

class Demo
{
    public:
        int i, j;

        Demo(int a, int b)
        {
            i=a;
            j=b;
        }
};

int main()
{
    Demo obj1(10, 20);
    Demo obj2(11, 21);

    Demo obj3(0, 0);

    obj3 = obj1 + obj2;     //error

    return EXIT_SUCCESS;
}
