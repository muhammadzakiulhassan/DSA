#include<iostream>
using namespace std;

int main(){

    int n=0;
    int temp1=0;
    int temp2=0;
    int temp3=0;
    bool found =false;

    int key=0;

    cout<<"enter the size of an array"<<endl;
    cin>>n;

    int arr1[n];
    cout<<"enter the elements in the array "<<endl;
    
    for(int i=0;i<n;i++){

        cin>>arr1[i];
    }

    cout<<"enter the target sum"<<endl;
    cin>>key;

    for(int i=0;i<n;i++){
        temp1=arr1[i];
        for(int j=i+1;j<n;j++){
            temp2=arr1[j];
             temp3=temp1+temp2;
        if(temp3==key){
            found=true;
            break;
        }
        }

        if(found){
            break;
        }
    }

    if(found){
        cout<<"the target sum was found successfully"<<endl;
    }
    else if(!found){
        cout<<"the target sum is not available in the arry"<<endl;
    }
    return 0;
}