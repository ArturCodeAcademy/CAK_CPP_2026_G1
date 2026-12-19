#include <iostream>

using namespace std;

int main()
{
	// Initialize the game board and other necessary variables
	bool isGameOver = false;
	bool isPlayer1Turn = true;
	char player1Symbol = 'X';
	char player2Symbol = 'O';
	char gameBoard[9] = { ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ' };
	char winner = ' ';

	cout << "Select Player 1's symbol: ";
	cin >> player1Symbol;

	system("cls");

	cout << "Select Player 2's symbol: ";
	cin >> player2Symbol;
	while (player2Symbol == player1Symbol)
	{
		cout << "Player 2's symbol cannot be the same as Player 1's symbol. Please select a different symbol: ";
		cin >> player2Symbol;
	}

	system("cls");

	// Game loop
    while (!isGameOver)
    {
		// Display players' turns
		if (isPlayer1Turn)
		{
			cout << "Player 1's turn (" << player1Symbol << "):" << endl;
		}
		else
		{
			cout << "Player 2's turn (" << player2Symbol << "):" << endl;
		}

		// Display the game board
		cout << endl << " " << gameBoard[0] << " | " << gameBoard[1] << " | " << gameBoard[2] << endl;
		cout << "---+---+---" << endl;
		cout << " " << gameBoard[3] << " | " << gameBoard[4] << " | " << gameBoard[5] << endl;
		cout << "---+---+---" << endl;
		cout << " " << gameBoard[6] << " | " << gameBoard[7] << " | " << gameBoard[8] << endl << endl;


        // Get player input
		int row, col;
		cout << "Enter row 1-3: ";
		cin >> row;
		cout << "Enter column 1-3: ";
		cin >> col;

		// Validate input
		if (row < 1 || row > 3 || col < 1 || col > 3)
		{
			system("cls");
			cout << "Invalid input. Please enter row and column values between 1 and 3." << endl;
			continue;
		}

		int selectedIndex = (row - 1) * 3 + (col - 1);
		
		if (gameBoard[selectedIndex] != ' ')
		{
			system("cls");
			cout << "Cell already occupied. Please choose another cell." << endl;
			continue;
		}

		// Update the game board
		if (isPlayer1Turn)
		{
			gameBoard[selectedIndex] = player1Symbol;
		}
		else
		{
			gameBoard[selectedIndex] = player2Symbol;
		}

		// Check for win condition
		// 0 1 2
		// 3 4 5
		// 6 7 8
		for (int i = 0; i < 3; i++)
		{
			if (gameBoard[i * 3] == gameBoard[i * 3 + 1] && gameBoard[i * 3 + 1] == gameBoard[i * 3 + 2] && gameBoard[i * 3] != ' ')
			{
				isGameOver = true;
				winner = gameBoard[i * 3];
			}

			if (gameBoard[i] == gameBoard[i + 3] && gameBoard[i + 3] == gameBoard[i + 6] && gameBoard[i] != ' ')
			{
				isGameOver = true;
				winner = gameBoard[i];
			}
		}

		if (gameBoard[0] == gameBoard[4] && gameBoard[4] == gameBoard[8] && gameBoard[0] != ' ')
		{
			isGameOver = true;
			winner = gameBoard[0];
		}

		if (gameBoard[2] == gameBoard[4] && gameBoard[4] == gameBoard[6] && gameBoard[2] != ' ')
		{
			isGameOver = true;
			winner = gameBoard[2];
		}

		// Check for draw condition
		bool hasEmptyCell = false;
		for (int i = 0; i < 9; i++)
		{
			if (gameBoard[i] == ' ')
			{
				hasEmptyCell = true;
				break;
			}
		}

		if (!hasEmptyCell)
		{
			isGameOver = true;
			break;
		}

		// Switch turns
		isPlayer1Turn = !isPlayer1Turn;

		system("cls");
    }

	// Display the game board
	cout << endl << " " << gameBoard[0] << " | " << gameBoard[1] << " | " << gameBoard[2] << endl;
	cout << "---+---+---" << endl;
	cout << " " << gameBoard[3] << " | " << gameBoard[4] << " | " << gameBoard[5] << endl;
	cout << "---+---+---" << endl;
	cout << " " << gameBoard[6] << " | " << gameBoard[7] << " | " << gameBoard[8] << endl << endl;

	// Display the final result (win/draw)
	if (winner != ' ')
	{
		if (winner == player1Symbol)
		{
			cout << "Player 1 wins!" << endl;
		}
		else
		{
			cout << "Player 2 wins!" << endl;
		}
	}
	else
	{
		cout << "It's a draw!" << endl;
	}

    return 0;
}
