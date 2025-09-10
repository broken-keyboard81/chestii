#include <iostream>
using namespace std;

int main() {
    char board[3][3] = {{'1', '2', '3'}, {'4', '5', '6'}, {'7', '8', '9'}};

    int move = 0;
    char play = 'X';
  

    while (move < 9) {
     
        cout << "\n";
        for (int i = 0; i < 3; i++) {
            cout << " ";
            for (int j = 0; j < 3; j++) {
                cout << board[i][j];
                if (j < 2) cout << " | ";
            }
            if (i < 2) cout << "\n-----------\n";
        }
   
        int move;
        cout << "\njucatorul cu " << play << " alege o pozitie (1-9): ";
        cin >> move;

      
        if (move < 1 || move > 9) {
            cout << "mai incearca\n";
            continue;
        }

        int row = (move - 1) / 3;
        int col = (move - 1) % 3;

      
        if (board[row][col] == 'X' || board[row][col] == 'O') {
            cout << "pozitie ocupata, mai incearca\n";
            continue;
        }

     
        board[row][col] = play;
        move++;
        if (play == 'X') play = 'O';
        else play = 'X';
    }

   
    cout << "\n";
    for (int i = 0; i < 3; i++) {
        cout << " ";
        for (int j = 0; j < 3; j++) {
            cout << board[i][j];
            if (j < 2) cout << " | ";
        }
        if (i < 2) cout << "\n-----------\n";
    }

    return 0;
}
