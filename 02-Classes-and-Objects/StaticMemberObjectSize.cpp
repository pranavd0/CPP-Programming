/*
 * File Name        : StaticMemberObjectSize.cpp
 * Description      : Shows that static data members are shared per class and excluded from object instance size.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : 8 (only non-static int no1 and no2 contribute to sizeof(obj1)).
 * Algorithm        : Declare two instance ints and one static int inside Demo, then print sizeof(obj1).
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

class Demo
{
    public:
        int no1;
        int no2;
        static int X;
};

int main()
{
    Demo obj1;
    Demo obj2;

    cout<<sizeof(obj1);

    return 0;
}
