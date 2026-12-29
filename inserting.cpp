#include <iostream>
using namespace std;

int main() {
    int a[10], n, pos, value;

    cout<<"Enter array size: ";
    cin>>n;

    cout<<"Enter array elements: ";

    for(int i=0; i<n; i++) {
        cin>>a[i];
    }

    cout<<"Enter position: ";
    cin>>pos;

    cout<<"Enter value: ";
    cin>>value;

    if(pos < 1 || pos > n+1) {
        cout<<"Invalid position";
        return 0;
    }

    for(int i=n; i>=pos; i--) { //starts counting from lst element
        a[i] = a[i-1];          //takes value of element behind it
    }

    a[pos-1] = value; // because position start from 1 and index starts from 0
    n++;              //increase array size by 1

    cout <<"Array after insertion: ";

    for(int i=0; i<n; i++)
        cout << a[i] << " ";

    return 0;
}