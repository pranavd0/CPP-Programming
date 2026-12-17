/*
 * File Name        : NamespaceStdScopeResolution.cpp
 * Description      : Demonstrates explicit std::cout qualification without a 'using namespace std;' directive.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : Jay Ganesh
 * Algorithm        : Prefix cout with scope resolution operator std:: to avoid namespace pollution.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>

int main()
{
    std::cout << "Jay Ganesh\n";
    
    return 0;
}
