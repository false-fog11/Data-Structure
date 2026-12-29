#include <iostream>
using namespace std;

int main() {
    int a[10], n, pos;

    cout<<"Enter array size: ";
    cin>>n;

    cout<<"Enter array elements: ";

    for(int i=0; i<n; i++) {
        cin>>a[i];
    }

    cout<<"Enter position to delete: ";
    cin>>pos;

    if(pos < 1 || pos > n) {
        cout<<"Invalid position";
        return 0;//stops program
    }

    for(int i = pos-1; i < n-1; i++) { // same index and position cah difference ,for eg pos=3 and n=5 then i=2 and i<4
        a[i] = a[i+1];//take value of next element and put in current box
    }

    n--;//decreasea arraysize

    cout<<"Array after deletion: ";

    for(int i=0; i<n; i++)
        cout<<a[i]<<" ";

    return 0;
}