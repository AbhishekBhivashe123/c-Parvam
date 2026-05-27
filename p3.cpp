#include<iostream>
using namespace std;
int multiply(int a, int b)
{
    return a*b;
}
int main()
{
    int result;
    result = multiply(4, 5);
    cout<<"Multiplication = "<<result;
    return 0;
}