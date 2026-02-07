
#include <iostream>
using namespace std;

int main()
{

    int n = 0;
    bool found = false;

    cout << "enter the size of array" << endl;
    cin >> n;

    int arr[n];

    cout << "enter the elements in the array" << endl;

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    for (int j = 1; j <= n; j++)
    {
        found = false;
        for (int i = 0; i < n; i++)
        {
            if (arr[i] == j)
            {
                found = true;
                break;
            }
        }
        if (!found)
        {
            cout << "the nmber is missing in the array is " << j;
            return 0;
        }
    }
    if (found)
    {
        cout << "no number is missing ";
    }

    return 0;
}