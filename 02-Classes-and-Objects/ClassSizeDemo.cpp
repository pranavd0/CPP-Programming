/*
 * File Name        : ClassSizeDemo.cpp
 * Description      : Defines class PPA with two int fields and a method, and prints object memory size.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : 8 (size in bytes of two int data members; methods occupy no per-object space).
 * Algorithm        : Instantiate PPA object pobj and evaluate sizeof(pobj).
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include <iostream>
using namespace std;

class PPA
{
    public:
        int no1;
        int no2;

        void display()
        {
            cout<<"inside display\n";
        }

};

int main()
{
    PPA pobj;

    cout<<sizeof(pobj)<<"\n";
    return 0;
}
