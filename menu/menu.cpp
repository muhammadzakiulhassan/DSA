#include <iostream>
using namespace std;

int menu( int n){
       int total1 = 0;
    int total2 = 0;
    int total3 = 0;
    int total = 0;
   
    int tea = 100;
    int coffee = 150;
    int juice = 200;
    int dn=0;

      do

    {
        cout << "press 1: Drinks" << endl;
        cout << "press 2: Snacks" << endl;
        cout << "press 3: exit" << endl;
        cout << endl;

        cin >> n;
        cout << endl;

        if (n == 1)
        {
            cout << "display drinks" << endl;
            cout << "press 1: Tea (100)" << endl;
            cout << "press 2: Coffee (150)" << endl;
            cout << "press 3: Juice (200)" << endl;

            cin >> dn;
            cout << endl;

            if (dn == 1)
            {
                cout << "you choose tea" << endl;

                total1 = total1 + tea;
            }
            else if (dn == 2)
            {
                cout << "you choose coffee" << endl;

                total2 = total2 + coffee;
            }
            else if (dn == 3)
            {
                cout << "you choose juice" << endl;
                total3 = total3 + juice;
            }
        }

        else if (n == 2)
        {
            cout << "display snacks" << endl;
        }
        else if (n == 3)
        {
            break;
        }
        cout << endl;
        cout << endl;

        total = total1 + total2 + total3;
    }

    while (true);
    return total;

}

int main()
{
    int num;
    int total=0;

  
 
    int total = 0;
    int result=menu(num);
  

  

    cout << "Your net payment is:" << " " << total << endl;

   system("pause");
}


// #include <iostream>
// using namespace std;

// int main()
// {
//     int n = 0;
//     int tea = 100, coffee = 150, juice = 200;
//     int total1 = 0, total2 = 0, total3 = 0, total = 0;

//     do {
//         cout << "press 1: Drinks" << endl;
//         cout << "press 2: Snacks" << endl;
//         cout << "press 3: Exit" << endl << endl;

//         cin >> n;
//         cout << endl;

//         if (n == 1) {
//             int drinkChoice = 0;
//             cout << "Display drinks menu" << endl;
//             cout << "press 1: Tea (100)" << endl;
//             cout << "press 2: Coffee (150)" << endl;
//             cout << "press 3: Juice (200)" << endl;

//             cin >> drinkChoice;
//             cout << endl;

//             switch (drinkChoice) {
//                 case 1:
//                     cout << "You chose Tea" << endl;
//                     total1 += tea;
//                     break;
//                 case 2:
//                     cout << "You chose Coffee" << endl;
//                     total2 += coffee;
//                     break;
//                 case 3:
//                     cout << "You chose Juice" << endl;
//                     total3 += juice;
//                     break;
//                 default:
//                     cout << "Invalid drink option!" << endl;
//             }
//         }
//         else if (n == 2) {
//             cout << "Display snacks menu (coming soon!)" << endl;
//         }
//         else if (n == 3) {
//             cout << "Exiting..." << endl;
//             break;
//         }
//         else {
//             cout << "Invalid option! Please try again." << endl;
//         }

//         total = total1 + total2 + total3;
//         cout << endl;

//     } while (true);

//     cout << "Your net payment is: " << total << endl;

//     system("pause");
//     return 0;
// }
