#include <iostream>
#include <string>
using namespace std;

int main()
{
int num =0;
    int count = 0;
    string phrase = "";
    string word;

string ans;
string name ="";
string name1 ="";
    cout << "enter the phrase " << endl;
    getline(cin, phrase);
    cout << endl;
    

    for (int i = phrase.length()-1; i >= 0; i--)
    {
      name+=phrase[i];
        
    }
    cout<<endl;

cout<<"reverse: "<<name<<endl;
   cout<<name.size()<<endl;
  
   for(int i =0;i<phrase.length();i++){
    while (i < name.length()&&name[i]!=' ' )
    {
        word += name[i];
        i++;
   
    }
 
  
  }

   for(int i =word.length();i>0;i--){

 ans+=" "+ word;

  
   }
cout<<ans;
    return 0;
}