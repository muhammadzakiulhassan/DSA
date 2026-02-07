#include<iostream>
using namespace std;

int main(){

    int n;
    int a=0;
    int b=0;
    int c=0;

    cout<<"enter the size of an array "<<endl;
    cin>>n;

    int arr[n];

    cout<<"enter the elements in the array"<<endl;

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    for(int i=0;i<n;i++){
        
        a=arr[i];
        b=arr[i+1];
        c=a+b;
        
        if(c!=arr[i+2]){
           break;
        }


    }
    cout<<"misssing fibonacci number"<<" "<<c<<endl;
    return 0;
}
