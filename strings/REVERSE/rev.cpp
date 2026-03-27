#include <iostream>
#include <string>
using namespace std;

int main()
{

    string a = " ";
    char temp;

    cout << "enter a string" << endl;
    getline(cin, a);

    cout << "myString is =" << " " << a << endl;

    for (int i = 0; i <= a.length(); i++)
    {
        temp = a[i];
        if (temp == ' ')
        {
            int j = i+1;
            for (; j < ' '; j++)
            {
                cout << a[j];
            }
        }
    }
    cout << endl;

    return 0;
}