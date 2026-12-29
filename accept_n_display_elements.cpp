#include<iostream>
using namespace std;

int main()
{
    int arr[7];
    int i;

    cout<<"Enter  7 elements";

    for(i=0; i<7; i++)
    {
        cin>>arr[i];
    }

    cout<<"array elements:";

    for(i=0; i<7; i++)
    {
        cout<<arr[i]<<" ";

    }

    return 0;
}