#include<iostream>
#include<string>
using namespace std;

int main(){

    string name="";
    int count =1;

    cout<<"enter the string"<<endl;
   cin>>name;
   for(int i=1;i<name.length();i++){
 
    if(name[i-1]==name[i]){
        count++;
    }
   else if(name[i-1]!=name[i]){
       cout<<name[i-1]<<count;
       count=1;
    }
   }

   cout<<name[name.length()-1]<<count;

    return 0;

    

}