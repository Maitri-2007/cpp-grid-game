
#include <iostream>
#include <vector>
#include <cstdlib>
using namespace std;

const int SIZE = 10;

void draw(vector<vector<char>>& grid, int moves)
{
    system("cls");

    for (int y = 0; y < SIZE; y++)
    {
        for (int x = 0; x < SIZE; x++)
        {
            cout << grid[y][x] << " ";
        }
        cout << endl;
    }
    cout << endl;
    
    cout << "Bring @ to Goal (G) to win!" << endl;
    cout << "\nMoves: " << moves << endl;

    cout << "\nControls:";
    cout << "\nW = UP";
    cout << "\nS = DOWN";
    cout << "\nA = LEFT";
    cout << "\nD = RIGHT";
    cout << "\nQ = QUIT\n";
}

int main()
{
    vector<vector<char>> grid(SIZE, vector<char>(SIZE, '.'));

    int x = 2;
    int y = 2;

    int goalX = 9;
    int goalY = 9;

    int moves = 0;
    char input;

    grid[goalY][goalX] = 'G';
    grid[y][x] = '@';

    while (true)
    {
        draw(grid, moves);

        if (x == goalX && y == goalY)
        {
            cout << "\nCongratulations! You won!" << endl;
            break;
        }

        cout << "\nEnter direction: ";
        cin >> input;

        int newX = x;
        int newY = y;

        if (input == 'q' || input == 'Q')
            break;

        if (input == 'w' || input == 'W')
            newY--;

        else if (input == 's' || input == 'S')
            newY++;

        else if (input == 'a' || input == 'A')
            newX--;

        else if (input == 'd' || input == 'D')
            newX++;

        else
            continue;

        if (newX >= 0 && newX < SIZE && newY >= 0 && newY < SIZE)
        {
            grid[y][x] = '.';

            x = newX;
            y = newY;

            moves++;

            grid[y][x] = '@';
        }
        else
        {
            cout << "\nYou cannot move outside the grid!";
            system("pause");
        }
    }

    return 0;
}
