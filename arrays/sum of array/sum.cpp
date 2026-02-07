#include <iostream>
using namespace std;

int main()
{

    float sum = 0;

    int n = 0;
    cout << "enter the number to build the array" << endl;
    cin >> n;

    float arr[n];

    cout << "enter the elements in the array" << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
        cout << sum << " ";
    }
}