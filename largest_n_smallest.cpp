#include<iostream>
using namespace std;

int main()
{
    int arr[5], i, largest, smallest;

    cout<<"enter 7 elements";
    for (i=0; i<7; i++)
    {
        cin>>arr[i];
    }

    largest=arr[0];
    smallest=arr[0];

    for (i=1; i<7; i++)
    {
        if (arr[i]>largest)
        {
            largest=arr[i];
        }

        if (arr[i]<smallest)
        {
            smallest=arr[i];
        }
    }

    cout << "Largest ="<<largest<< endl;
    cout << "Smallest ="<<smallest<< endl;

    return 0;
