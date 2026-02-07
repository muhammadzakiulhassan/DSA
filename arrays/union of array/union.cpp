#include <iostream>
using namespace std;

int main()
{

    bool found = false;
    int n1;
    int n2;
    int z = 0;
    int temp1 = 0;
    int temp2 = 0;

    cout << "Enter the size of first array" << " ";
    cin >> n1;
    cout << endl;

    int arr1[n1];

    int arr3[z];

    cout << "Enter Elements in the first array" << endl;
    for (int i = 0; i < n1; i++)
    {
        cin >> arr1[i];
    }

    cout << "Enter the size of Second array" << " ";
    cin >> n2;
    cout << endl;
    int arr2[n2];
    cout << "Enter the Elements in the Second array" << endl;
    for (int j = 0; j < n2; j++)
    {
        cin >> arr2[j];
    }

    for (int i = 0; i < n1; i++)
    {
        found = false;
        temp1 = arr1[i];

        for (int k = 0; k <= z; k++)
        {
            if (temp1 == arr3[k])
            {
                found = true;
                break;
            }
        }

        if (!found)
        {
            arr3[z] = temp1;
            z++;
        }
    }
    for (int j = 0; j < n2; j++)
    {
        found = false;
        temp2 = arr2[j];

        for (int k =0; k <= z; k++)
        {
            if (temp2 == arr3[k])
            {
                found = true;
                break;
            }
        }

        if (!found)
        {
            arr3[z] = temp2;
            z++;
        }
    }
    cout << "The union of the 2 arrays are" << endl;
    for (int k = 0; k < z; k++)
    {
        cout << arr3[k] << " ";
    }

    cout << endl;

    return 0;
}