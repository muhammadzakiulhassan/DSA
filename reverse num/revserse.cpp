#include <iostream>
using namespace std;

int main()
{

    int count = 0;
    int result1 = 0;
    int result2 = 0;
    int num = 0;
    int Answer = 0;
    cout << "enter 5 digit number" << endl;
    cin >> num;
    result1 = num;

    while (count < 5)
    {
        result2 = result1 % 10;
        result1 = result1 / 10;

        if (result2 % 2 == 1)
        {

            cout << result2 << " ";
        }

        count++;
    }
    cout << endl;

    return 0;
}