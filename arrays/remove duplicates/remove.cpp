// #include<iostream>
// using namespace std;

// int main(){

//     int size=0;
//     int curr=0;
//     int j=0;
    
//     cout<<"enter the the size of array"<<endl;
//     cin>>size;
    

//     int arr1[size];
//      int arr2[size];

//     cout<<"enter the elements in the arry"<<endl;

//     for(int i=0;i<size;i++){

//         cin>>arr1[i];
//     }

//     for(int i=0;i<size;i++){

//         for(int k=0;k<j;k++){

//         curr=arr1[i];
//         if(curr!=arr2[j]){
//             arr2[i]=curr;
//             j++;
//         }
//     }

//     cout<<"the elements which have no duplicates"<<endl;
//     for(int i=0;i<size;i++){
//         cout<<arr2[i];
//     }
// }





#include<iostream>
using namespace std;

int main(){
    int size = 0;
    int curr = 0;
    int j = 0;  // index for arr2
    bool found = false;
    
    cout << "Enter the size of array: " << endl;
    cin >> size;
    
    int arr1[size];
    int arr2[size];
    
    cout << "Enter the elements in the array: " << endl;
    for(int i = 0; i < size; i++){
        cin >> arr1[i];
    }
    
    // Remove duplicates
    for(int i = 0; i < size; i++){
        curr = arr1[i];
        found = false;
        
        // Check if curr already exists in arr2
        for(int k = 0; k < j; k++){
            if(curr == arr2[k]){
                found = true;
               break;
            }
        }
        
        // If not found, add it to arr2
        if(!found){
            arr2[j] = curr;
            j++;
        }
    }
    
    cout << "Elements with no duplicates: " << endl;
    for(int i = 0; i < j; i++){
        cout << arr2[i] << " ";
    }
    
    return 0;
}