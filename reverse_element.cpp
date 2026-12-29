#include <iostream>
using namespace std;

int main() {
    int a[5],temp;

    cout<<"Enter 5 elements: ";

    for(int i=0;i<5;i++) {
        cin>>a[i];
    }

    for(int i=0; i<5/2; i++) { // 5/2 because it swaps only half the string or else if it reverses 5 times it will return to the same format again
        temp=a[i];
        a[i]=a[4-i];
        a[4-i]=temp;
    }

    cout<<"Reversed array: ";

    for(int i=0; i<5;i++) {
        cout<<a[i]<<" ";
    }

    return 0;
}