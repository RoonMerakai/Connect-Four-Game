/*
Program: Connect Four
Author: Aaroon Merakai
Date: November 16, 2025

    Description:
        This is a program of a classic game called Connect Four.
        The game uses a 2d array of 6 rows and 7 columns as the game board
        where two players, Red and Yellow take turns dropping pieces.
        The way to win is when a player connects 4 of their pieces in a row,
        this can be done either vertically, horizontally, or diagonally,
        It is also possible for the game to end in a tie or whenever the user
        enters -1 to quit and exit the program.


*/
#include <iostream>
#include <string>
using namespace std;

class ConnectFour
{
public:
        // constructor declaration
        ConnectFour();

        // declaration for DisplayBoard
        void DisplayBoard() const;

        // declaration for MakeMove
        bool MakeMove(int col);

        // declaration for WinCheck
        bool WinCheck() const;

        // declaration for TieCheck
        bool TieCheck() const;

        // declaration for SwitchSides
        void SwitchSides();

        // declaration for GetCurrPlayer
        string GetCurrPlayer() const;

        // declaration for PlayGame
        void PlayGame();

private:
        // private data members
        char gameBoard[6][7]; // the game board
        char currPlayer;      // tracks current player
};

/*
Function: ConnectFour (constructor definition)
Purpose: sets the game board to '-' to make sure at the start it is empty
and then it sets the starting player to Red
Receives: nothing
Returns: nothing
*/
ConnectFour::ConnectFour()
{
        // sets every spot in the gameboard to '-'
        for (int i = 0; i < 6; i++)
        {
                for (int j = 0; j < 7; j++)
                {
                        gameBoard[i][j] = '-';
                }
        }
        // Red will always start first
        currPlayer = 'R';
}
/*
Funtion: DisplayBoard (definition)
Purpose: Prints the game board in correct format, and makes sure that each
symbol('-', 'R', 'Y') has a space after it. Then it will print a line of '=' signs
to resemble the bottom of the board, as well as the column numbers
Receives: nothing
Returns: nothing
*/

void ConnectFour::DisplayBoard() const
{
        // print the game board
        for (int i = 0; i < 6; i++)
        {
                for (int j = 0; j < 7; j++)
                {
                        cout << gameBoard[i][j] << " "; // space after symbol
                }
                cout << endl;
        }

        // print the '=' signs to resemble the bottom of the board
        for (int i = 0; i < 13; i++)
        {
                cout << "=";
        }
        cout << endl;

        // print the column numbers
        for (int i = 1; i <= 7; i++)
        {
                cout << i << " ";
        }
        cout << endl;
        cout << endl; // for auto grader
}

/*
Function: MakeMove (Definition)
Purpose: This function tries to place the current player's piece
into whatever the choosen column is. If the column is not in range
it will print an error message, note in order for the move to be invalid
it must be out of range or the choosen column is full. The error message will
return false.
Receives: int column number from the user
Returns: true, if the move is successful and returns false otherwise
*/

bool ConnectFour::MakeMove(int col)
{
        // check to see if the column is out of range
        if (col < 1 || col > 7)
        {
                cout << "Invalid move, try again." << endl;
                return false;
        }
        // transforming into proper array index (0-6)
        int colIndex = col - 1;

        // check to see if top column is full
        if (gameBoard[0][colIndex] != '-')
        {
                cout << "Invalid move, try again." << endl;
                return false;
        }

        // we will find the lowest row that is empty in the column
        for (int i = 5; i >= 0; i--)
        {
                if (gameBoard[i][colIndex] == '-')
                {
                        gameBoard[i][colIndex] = currPlayer; // places the piece
                        return true;
                }
        }

        // return false, this is for safety if the program
        // actually gets here I did something wrong
        cout << "Invalid move, try again" << endl;
        return false;
}
/*
Function: WinCheck (defintion)
Purpose: It checks the board and see's if the
curent player has connected 4 pieces in a row.
it checks horizontally, vertically, diagonally up-right,
and diagonally down-right.
Receives: nothing
Returns: true if the current players won, and false if
otherwise
*/
bool ConnectFour::WinCheck() const
{
        char piece = currPlayer;
        // Horizontal Check
        // we will go through each row, after we will then slide acress columns 0 to 3
        for (int i = 0; i < 6; i++)
        {
                for (int j = 0; j <= 7 - 4; j++)
                {
                        if (gameBoard[i][j] == piece &&
                            gameBoard[i][j + 1] == piece &&
                            gameBoard[i][j + 2] == piece &&
                            gameBoard[i][j + 3] == piece)
                        {
                                return true;
                        }
                }
        }
        // vertical check
        // go through each row 0 - 2
        for (int j = 0; j < 7; j++)
        {
                for (int i = 0; i <= 6 - 4; i++)
                {
                        if (gameBoard[i][j] == piece &&
                            gameBoard[i + 1][j] == piece &&
                            gameBoard[i + 2][j] == piece &&
                            gameBoard[i + 3][j] == piece)
                        {
                                return true;
                        }
                }
        }
        // diagonal up-right
        // only rows 3-5 and columns 0-3
        for (int i = 3; i < 6; i++)
        {
                for (int j = 0; j <= 7 - 4; j++)
                {
                        if (gameBoard[i][j] == piece &&
                            gameBoard[i - 1][j + 1] == piece &&
                            gameBoard[i - 2][j + 2] == piece &&
                            gameBoard[i - 3][j + 3] == piece)
                        {
                                return true;
                        }
                }
        }
        // diagonal down-right
        // only rows 0-2 and cols 0-3
        for (int i = 0; i <= 6 - 4; i++)
        {
                for (int j = 0; j <= 7 - 4; j++)
                {
                        if (gameBoard[i][j] == piece &&
                            gameBoard[i + 1][j + 1] == piece &&
                            gameBoard[i + 2][j + 2] == piece &&
                            gameBoard[i + 3][j + 3] == piece)
                        {
                                return true;
                        }
                }
        }
        // A win cant be found
        return false;
}
/*
Function: TieCheck (definition)
Purpose: It checks if the game board is full with no winner
Receives: Nothing
Returns: True if there is a tie and false if there is no tie
*/

bool ConnectFour::TieCheck() const
{
        for (int j = 0; j < 7; j++)
        {
                if (gameBoard[0][j] == '-')
                {
                        return false;
                }
        }
        return true;
}
/*
Function SwitchSides (definition)
Purpose: Switches the current player between R and Y
Receives: Nothing
Returns: Nothing
*/

void ConnectFour::SwitchSides()
{
        if (currPlayer == 'R')
        {
                currPlayer = 'Y';
        }
        else
        {
                currPlayer = 'R';
        }
}
/*
Function: GetCurrPlayer (definition)
Purpose: The purpose of this program is to return the current
player's piece
Receives: nothing
Returns: char
*/
string ConnectFour::GetCurrPlayer() const
{
        if (currPlayer == 'R')
        {
                return "Red";
        }
        else
        {
                return "Yellow";
        }
}

/*
Function PlayGame (definition)
Purpose: It will run the Connect Four game until and winner is detected
or if a tie occurs
Receives:Nothing
Returns:Nothing
*/
void ConnectFour::PlayGame()
{
        int userInput = 0;

        // call DisplayBoard before the while loop to print the starting board
        DisplayBoard();

        while (true)
        {

                // ask user for a move
                cout << "It is " << GetCurrPlayer() << "'s turn." << endl;
                cout << "In which column would you like to move (-1 to exit)? ";
                cin >> userInput;

                // if user quits
                if (userInput == -1)
                {
                        return;
                }
                // if invalid move
                else if (!MakeMove(userInput))
                {
                        continue; // restarts the loop, so it prints the board and prompt again
                }
                // move is valid so check for win
                // if there is a move print the board
                DisplayBoard();
                if (WinCheck())
                {
                        cout << GetCurrPlayer() << " wins!" << endl;
                        return;
                }
                // no win, so check for tie
                else if (TieCheck())
                {
                        cout << "Game Over. Tie game" << endl;
                        return;
                }

                // no win or tie, so switch players and continue the game
                else
                {
                        SwitchSides();
                }
        }
}

int main()
{
        ConnectFour cf;
        cf.PlayGame();

        return 0;
}
