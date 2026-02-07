// #include<iostream>
// #include<climits>
// using namespace std;

// int main(){
    
//    int max=INT_MAX;
//    int num=0;

//    cout<<"enter the number to build an array"<<" ";
//    cin>>num;
//    cout<<endl;

//    int arr[num];

//    cout<<"enter the number in the array"<<" "<<endl;
//    for(int i=0;i<num;i++){
//     cin>>arr[i];
//     if(max>arr[i]){
//         max=arr[i];
        
//     }
//     cout<<max;
//    }
// cout<<"the maximum number in the array is"<<" "<<max<<endl;;

// }

#include <iostream>
using namespace std;

char board[3][3] = {
    {'1','2','3'},
    {'4','5','6'},
    {'7','8','9'}
};

char currentPlayer = 'X';

// Function to display board
void displayBoard() {
    cout << "\n";
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            cout << board[i][j] << " ";
            if(j < 2) cout << "| ";
        }
        cout << "\n";
        if(i < 2) cout << "--+---+--\n";
    }
    cout << "\n";
}

// Function to place mark
bool placeMark(int choice) {
    int row = (choice - 1) / 3;
    int col = (choice - 1) % 3;

    if(board[row][col] != 'X' && board[row][col] != 'O') {
        board[row][col] = currentPlayer;
        return true;
    }
    return false;
}

// Function to check win
bool checkWin() {
    for(int i = 0; i < 3; i++) {
        if(board[i][0] == currentPlayer &&
           board[i][1] == currentPlayer &&
           board[i][2] == currentPlayer)
            return true;

        if(board[0][i] == currentPlayer &&
           board[1][i] == currentPlayer &&
           board[2][i] == currentPlayer)
            return true;
    }

    if(board[0][0] == currentPlayer &&
       board[1][1] == currentPlayer &&
       board[2][2] == currentPlayer)
        return true;

    if(board[0][2] == currentPlayer &&
       board[1][1] == currentPlayer &&
       board[2][0] == currentPlayer)
        return true;

    return false;
}

// Main game logic
int main() {
    int choice;
    bool gameOver = false;

    for(int turn = 0; turn < 9 && !gameOver; turn++) {
        displayBoard();
        cout << "Player " << currentPlayer << ", enter your move (1-9): ";
        cin >> choice;

        if(choice < 1 || choice > 9 || !placeMark(choice)) {
            cout << "❌ Invalid move! Try again.\n";
            turn--;
            continue;
        }

        if(checkWin()) {
            displayBoard();
            cout << "🎉 Player " << currentPlayer << " wins!\n";
            gameOver = true;
        }

        currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
    }

    if(!gameOver) {
        displayBoard();
        cout << "😐 It's a draw!\n";
    }

    return 0;
}
