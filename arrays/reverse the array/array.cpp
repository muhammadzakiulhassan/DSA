#include<iostream>
using namespace std;

int main(){

    int num=0;
    cout<<"enter the number to build the array"<<endl;
    cin>>num;

    int arr[num];
    cout<<"enter the number in the array"<<endl;
    for(int i=0;i<num;i++){
        cin>>arr[i];
    }
     
    

    cout<<"array print in reverse order"<<endl;

    for(int i=0;i<num;i++){

        for(int j=i+1;j<num;j++){

            
            if(arr[j]>arr[i]){
                int temp=0;
                temp=arr[j];
                arr[j]=arr[i];
                arr[i]=temp;
              

            }

           

        }
        cout<<arr[i]<<" ";
        
    }
    return 0;
}