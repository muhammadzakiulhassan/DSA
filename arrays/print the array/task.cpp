#include <iostream>
using namespace std;

int main()
{

    int sum = 0;
    int num = 0;
    cout << "build the array that you want to make " << endl;
    cin >> num;

    int arr[num];

    cout << "Enter numbers in the array" << endl;

    for (int i = 0; i < num; i++)
    {
        cin >> arr[i];
        sum += arr[i];
    }

    cout << "the numbers you enters in array are " << endl;

    for (int i = 0; i < num; i++)
    {
        cout << arr[i] << " ";
    }

    cout << endl;

    cout << "sum: " << sum << endl;

    return 0;
}