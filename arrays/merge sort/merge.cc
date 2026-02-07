// #include<iostream>
// using namespace std;

// int main(){

//     int num1;
//     int num2;

//     cout<<"enter the number to build 1st array"<<endl;
//     cin>>num1;

//     int arr1[num1];
//     cout<<"enter the numbers into the 1st array"<<endl;
//     for(int i=0;i<num1;i++){
//         cin>>arr1[num1];
//     }

//       cout<<"enter the number to build 2nd array"<<endl;
//     cin>>num2;

//     int arr2[num2];

//     int num3=num1+num2;
//     int arr3[num3];

//     cout<<"enter the numbers into the 2nd array array"<<endl;
//     for(int i=0;i<num2;i++){
//         cin>>arr2[num2];
//         arr3[num2]=arr2[num2];
//     }

//     for(int i=0, k=num2;k<num3&&i<num1;k++,i++){

//        arr3[k]=arr1[i];
//     }

//     cout<<" print the array"<<endl;
//     for(int i=0;i<num3;i++){
//         cout<<arr3[num3]<<" ";
//     }

//     return 0;

// }

#include <iostream>
using namespace std;

int main()
{

    int sizeA = 0;
    int sizeB = 0;
    int sizeC = 0;
    int j=0;
    int temp=0;

    cout << "Enter the size of first Array" << endl;
    cin >> sizeA;

    int arrA[sizeA];

    cout << "Enter the elements in accessending order in the  first array" << endl;
    for (int i = 0; i < sizeA; i++)
    {
        cin >> arrA[i];
    }

    cout << endl;

    cout << "Enter the size Second Array" << endl;
    cin >> sizeB;

    int arrB[sizeB];

    cout << "Enter the elements in descending order in the  Second array" << endl;
    for (int i = 0; i < sizeB; i++)
    {
        cin >> arrB[i];
    }

    cout << endl;

    cout << "print Array of first" << " ";
    for (int i = 0; i < sizeA; i++)
    {
        cout << arrA[i] << " ";
    }
    cout << endl;

    cout << "print Array of Second" << " ";
    for (int i = 0; i < sizeB; i++)
    {
        cout << arrB[i] << " ";
    }
    cout << endl;

    sizeC=sizeA+sizeB;
    int arrC[sizeC];

for(int i=0;i<sizeC;i++){

    if(i<sizeA){
        arrC[i]=arrA[i];
    }
    else if (i>=sizeA){
        arrC[i]=arrB[j];
        if(j<sizeB){
            j++;
        }
    }
}

    for(int i=0;i<sizeC;i++){

       if(arrC[i]>arrC[i+1]){
        temp=arrC[i];
        arrC[i]=arrC[i+1];
        arrC[i+1]=temp;

       }
}


cout<<"Print the third array"<<": ";
for(int i=0;i<sizeC;i++){
    cout<<arrC[i]<<" ";
    }
    cout<<endl;

    return 0;
}

