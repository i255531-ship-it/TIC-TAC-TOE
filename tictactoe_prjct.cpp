#include <iostream>
using namespace std;

int main()
{
    char board[3][3] = {
        {'1','2','3'},
        {'4','5','6'},
        {'7','8','9'}
    };

    int choice;
    char player = 'X';
    int moves = 0;
    bool win = false;

    cout << "===== TIC TAC TOE GAME =====" << endl;
    cout << "Player 1 = X" << endl;
    cout << "Player 2 = O" << endl;

    while (!win && moves < 9)
    {
        cout << endl;

        // Display board
        for (int i = 0; i < 3; i++) {
            cout << " ";
            for (int j = 0; j < 3; j++) {
                cout << board[i][j];
                if (j < 2) cout << " | ";
            }
            cout << endl;
            if (i < 2) cout << "---|---|---" << endl;
        }

        cout << "\nPlayer " << player << ", enter box number: ";
        cin >> choice;

        if (choice < 1 || choice > 9) {
            cout << "Invalid choice! Try again.\n";
            continue;
        }

        int row = (choice - 1) / 3;
        int col = (choice - 1) % 3;

        if (board[row][col] == 'X' || board[row][col] == 'O') {
            cout << "Box already filled! Try again.\n";
            continue;
        }

        // Place move
        board[row][col] = player;
        moves++;

        // Check win
        for (int i = 0; i < 3; i++) {
            if (board[i][0] == board[i][1] && board[i][1] == board[i][2])
                win = true;
            if (board[0][i] == board[1][i] && board[1][i] == board[2][i])
                win = true;
        }

        if ((board[0][0] == board[1][1] && board[1][1] == board[2][2]) ||
            (board[0][2] == board[1][1] && board[1][1] == board[2][0]))
            win = true;

        // Switch player
        if (!win)
            player = (player == 'X') ? 'O' : 'X';
    }

    cout << "\nFinal Board:\n";

    for (int i = 0; i < 3; i++) {
        cout << " ";
        for (int j = 0; j < 3; j++) {
            cout << board[i][j];
            if (j < 2) cout << " | ";
        }
        cout << endl;
        if (i < 2) cout << "---|---|---" << endl;
    }

    if (win)
        cout << "Player " << player << " wins!\n";
    else
        cout << "Game is a draw!\n";

    return 0;
}
