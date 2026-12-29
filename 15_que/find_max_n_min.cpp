#include<iostream>
using namespace std;
int main(){
    int n[5],max,min;
    cout<<"enter 5 elements: ";

        for(int i =0; i<5; i++){
            cin>>n[i];
        }

        max=min=n[0];

        for(int i =0; i<5; i++){

            if(n[i]>max)
            n[i]=max;

            if(n[i]<min)
            n[i]=max;
            cout<<"maximum = "<<max<<endl;
            
            cout<<"minimum = "<<min;

            return 0;

        }
