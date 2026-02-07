#include<iostream> 
using namespace std;

int main(){
    int n;

    cout<<"enter number of rows of triangle"<<endl;
    cin>>n;

    for(int i=1;i<=n;i++){
 

    for(int j=n;j>i;j--){
        cout<<" ";
    }
    for(int j=1;j<=i;j++){
        cout<<"*";
    }
    cout<<endl;
    } 
    return 0;

}