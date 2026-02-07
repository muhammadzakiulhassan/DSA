#include<iostream>
using namespace std;

int main(){
int n;
int k=0;
int temp=0;

cout<<"enter the size of array"<<endl;
cin>>n;
cout<<endl;

int arr[n];

cout<<"enter the elements in the array"<<endl;
for(int i=0;i<n;i++){
    cin>>arr[i];
}

cout<<"how many elements you want to shift right"<<endl;
cin>>k;
cout<<endl;


while(k--){
    temp=arr[n-1];
    for(int i=n-1;i>0;i--){
        arr[i]=arr[i-1];
    }

    arr[0]=temp;
}

cout<<"the rotated array is"<<endl;
for(int i=0;i<n;i++){

    cout<<arr[i];
    cout<<" ";
}
return 0;

    
}