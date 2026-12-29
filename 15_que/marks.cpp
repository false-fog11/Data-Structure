#include<iostream>
using namespace std;
int main(){
    int marks[5];
    cout<<"enter marks of 5 subjects:\n";

    for(int i =0; i<5; i++){
        cout<<"subject"<<i +1<<":";
        cin>>marks[i];
       
        while(marks[i]<0 || marks[i]>100){
            cout<<"invalid marks! enter marks below 100";
            cin>>marks[i];

        }
    }

    cout<<"student marks";
     for(int i =0; i<5; i++){
        cout<<marks[i]<<" ";
     }
     return 0;
}