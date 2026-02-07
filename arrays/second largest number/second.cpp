#include<iostream>
#include<climits>
using namespace std;


// 1st method

// int main(){
//     int temp=0;
// int n=0;

// cout<<"enter the numbr to build an array"<<endl;
// cin>>n;

// int arr[n];

// cout<<"Enter the elements in the array"<<endl;

// for(int i=0;i<n;i++){
//     cin>>arr[i];
// }

// for (int i=0;i<n;i++){
//     for(int j=i+1; j<n-1;j++){
//         if(arr[i]>arr[j]){
//         temp=arr[i];
//         arr[i]=arr[j];
//         arr[j]=temp;
//         }
//     }
  
// }
//   cout<<"the second largest number"<<arr[n-2]<<endl;
// return 0;
// }






int main(){


// SECOND METHOD

// let largest to the first value in the array
// set secondLargest to the smallest possible
// now iterate thru the array.
// if the current value is greater than largest:

//     replace secondLargest with Largest
//     replace largest with current value

// else check to see if current value is greater than secondLargest and assign if true
// 6 12 5 9 15
// sec=12
// lar=15
   int seclarg=INT_MAX;

int n;

cout<<"enter the number to build the array"<<endl;
cin>>n;

int curr[n];

cout<<"enter the elements in the array"<<endl;
for(int i=0;i<n;i++){
    cin>>curr[i];
}

int largest=curr[0];

for(int i=0;i<n;i++){
    if(curr[i]>largest){
        seclarg=largest;
        largest=curr[i];
    }
    else if(curr[i]>seclarg){
        seclarg=curr[i];
    }
}

cout<<"hello the second largest is"<<seclarg<<endl;

return 0;

}