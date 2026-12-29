#include<iostream>
using namespace std;

int main()
{
    int arr[7];
    int i; 
    int sum = 0;
    float avg;

    cout<<"Enter 7 elements:";
    for (i=0; i<7; i++)
    {
        cin>>arr[i];
    }

    for (i=0; i<7; i++)
    {
        sum=sum + arr[i];
    }

    avg =sum/7.0;
    cout<<"Sum =" <<sum<< endl;
    cout<< "Average =" <<avg<< endl;

    return 0;
}