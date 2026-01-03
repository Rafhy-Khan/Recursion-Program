// In this prgram, we will find out the sum of the n number of natural numbers using recursive function.
#include<iostream>
using namespace std;

// creating recursive sum function
int sum(int n)
{
    if (n==0)
    {
        return 0;
    }

    return n+sum(n-1);
}

int main()
{
    int a;
    cout<<"Enter the value:";
    cin>>a;

    int results;
    results=sum(a); //function calling

    cout<<"Sum of "<<a<<" natural numbers :"<<results<<endl;
    return 0;
}