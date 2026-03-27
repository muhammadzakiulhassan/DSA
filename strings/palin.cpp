#include<iostream>
#include<string>
using namespace std;

// int main(){
//     string palin;
//     int size=0;
//     int n;
//     bool found=false;
//     cout<<"Input a string"<<endl;
//     cin>>palin;

//   size=palin.length();
//    n=size;



//   for(int i=0;i<size;i++){
//     found=false;
//     if(palin[i]==palin[n-1]){
//         found=true;
//     }
//     if(!found){

//         cout<<"the string that you enter is not a paindrom"<<endl;
//         break;
//     }


//     if(i>n){
//         break;
//     }
//       n--;
//   }

//   if(found){
//     cout<<"the string is a palindrome"<<endl;
//   }

// return 0;

// }


int main(){

    string palin;
    bool Ispalin=true;
    
    cout<<"enter the string"<<endl;
    cin>>palin;

    int size=palin.length();

    cout<<"reverse the string"<<endl;
    for(int i=size;i>='\0';i--){
        cout<<palin[i]<<" ";
    }

    for(int i=0;i<size;i++){

        if(palin[i]!=palin[size-1-i]){

            Ispalin=false;
            break;
        }
    }

    if(Ispalin){
        cout<<"the string is palindrome"<<endl;
    }
    else{
        cout<<"the string is not a palindrome";
    }

    return 0;
}