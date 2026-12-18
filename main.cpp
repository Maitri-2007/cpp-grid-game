
#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

const int SIZE = 10;

class Player
{
public:
    int x, y;

    Player()
    {
        x = 2;
        y = 2;
    }

    void move(int dx, int dy)
    {
        int newX = x + dx;
        int newY = y + dy;

        if (newX >= 0 && newX < SIZE && newY >= 0 && newY < SIZE)
        {
            x = newX;
            y = newY;
        }
    }
};

struct Obstacle
{
    int x, y;
    char symbol = '#';
};

void draw(const Player& p, const vector<Obstacle>& obstacles,int goalX, int goalY, int moves, int lives)
{
    system("cls");

    vector<vector<char>> grid( SIZE, vector<char>(SIZE, '.')
    );

    grid[goalY][goalX] = 'G';

    for (int i = 0; i < obstacles.size(); i++)
    {
        grid[obstacles[i].y][obstacles[i].x] = obstacles[i].symbol;
    }

    grid[p.y][p.x] = '@';

    for (int y = 0; y < SIZE; y++)
    {
        for (int x = 0; x < SIZE; x++)
        {
            cout << grid[y][x] << " ";
        }
        cout << endl;
    }

    cout << "Moves: " << moves << endl;
    cout << "Lives: " << lives << endl;
}

int main()
{
    srand(time(0));

    Player p;

    int goalX = 9, goalY = 9;
    int moves = 0;
    int lives = 3;

    vector<Obstacle> obstacles;

    int count = 5 + rand() % 4;

    while (obstacles.size() < count)
    {
        Obstacle o;

        o.x = rand() % SIZE;
        o.y = rand() % SIZE;

        bool taken = false;

        if ((o.x == p.x && o.y == p.y) || (o.x == goalX && o.y == goalY))
        {
            taken = true;
        }

        for (int i = 0; i < obstacles.size(); i++)
        {
            if (o.x == obstacles[i].x && o.y == obstacles[i].y)
            {
                taken = true;
                break;
            }
        }

        if (!taken)
        {
            obstacles.push_back(o);
        }
    }

    char key;

    while (true)
    {
        draw(p, obstacles, goalX, goalY, moves, lives);

        cout << "\nW = Up | S = Down";
        cout << "\nA = Left | D = Right";
        cout << "\nQ = Quit";
        cout << "\nEnter your move: ";

        cin >> key;

        int newX = p.x;
        int newY = p.y;

        if (key == 'w' || key == 'W')
        {
            newY--;
        }
        else if (key == 's' || key == 'S')
        {
            newY++;
        }
        else if (key == 'a' || key == 'A')
        {
            newX--;
        }
        else if (key == 'd' || key == 'D')
        {
            newX++;
        }
        else if (key == 'q' || key == 'Q')
        {
            cout << "Game exited!";
            break;
        }
        else
        {
            cout << "Invalid key!\n";
            continue;
        }

        if (newX >= 0 && newX < SIZE && newY >= 0 && newY < SIZE)
        {
            bool collision = false;

            for (int i = 0; i < obstacles.size(); i++)
            {
                if (newX == obstacles[i].x && newY == obstacles[i].y)
                {
                    collision = true;
                    break;
                }
            }

            if (collision)
            {
                lives--;

                cout << "\nYou hit an obstacle!\n";
                cout << "Lives remaining: " << lives << endl;

                if (lives == 0)
                {
                    cout << "\nGAME OVER! You lost all your lives.\n";
                    break;
                }
            }
            else
            {
                p.move(newX - p.x, newY - p.y);

                moves++;

                if (p.x == goalX && p.y == goalY)
                {
                    draw(p, obstacles, goalX, goalY, moves, lives);

                    cout << "\nCongratulations! You won!\n";
                    cout << "Total moves: " << moves << endl;

                    break;
                }
            }
        }
        else
        {
            cout << "You cannot move outside the grid!\n";
        }
    }

    return 0;
}
