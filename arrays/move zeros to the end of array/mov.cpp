#include<iostream>
using namespace std;
int main(){

    int n;
    int j=0;
    int temp=0;

    cout<<"enter the size of arryay"<<endl;
    cin>>n;

    int arr1[n];
    int arr2[n];

    cout<<"enter the elements in the array"<<endl;

    for(int i=0;i<n;i++){
        cin>>arr1[i];
    }

    for(int i=0;i<n;i++){

        temp=arr1[i];
        if(temp!=0){
            arr2[j]=temp;
            j++;
        }
    }

    for(int i=0;i<n;i++){

        temp=arr1[i];
        if(temp==0){
            arr2[j]=temp;
            j++;
        }
        
    }

    for(int i=0;i<n;i++){

        cout<<arr2[i]<<" ";
    }

    return 0;
}
