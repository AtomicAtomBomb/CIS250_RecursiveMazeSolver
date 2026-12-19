//====================
//Marcel Dahmoun
//05-02-2026
//CIS250 Homework08
//====================

#include <iomanip>
#include <iostream>
#include <string>
#include <fstream>
using namespace std;
bool mazeSolver(char maze[40][40], int, int, char);

int main()
{
    int r = 0;
    int c = 0;
    char ch;
    char start = 'S';
    char maze[40][40];
    ifstream file;
    string fileName = "Maze.txt";

    file.open(fileName);

    if (file)
    {
        while (file.get(ch))
        {
            if (c == 39)
            {
                maze[r][c] = ch;
                r++;
                c = 0;
            }
            else
            {
                maze[r][c] = ch;
                c++;
            }
        }

        for (int r = 0; r < 40; r++)
        {
            for (int c = 0; c < 40; c++)
            {
                cout << maze[r][c];
            }
            cout << endl;
        }
        file.close();
    }
    else
    {
        cout << "ERROR: File Not Found" << endl;
    }
    mazeSolver(maze, r = 0, c = 0, start);
    cout << " " << endl;
    cout << " " << endl;
    cout << " " << endl;
    cout << " " << endl;
    cout << " " << endl;
    cout << "-----------------------------------------" << endl;
    cout << "            Solution Found" << endl;
    cout << "-----------------------------------------" << endl;

    for (int r = 0; r < 40; r++)
    {
        for (int c = 0; c < 40; c++)
        {
            cout << maze[r][c];
        }
        cout << endl;
    }
}

bool mazeSolver(char maze[40][40], int r, int c, char delim)
{
    maze[r][c] = delim;
    //Base Case
    if (r > 0 && maze[r - 1][c] == 'E' || r < 39 && maze[r + 1][c] == 'E' ||
        c > 0 && maze[r][c - 1] == 'E' || c < 39 && maze[r][c + 1] == 'E')
    {
        return true;
    }
    else
    {
        //check up
        if (r > 0 && maze[r - 1][c] == ' ')
        {
            if (mazeSolver(maze, r - 1, c, '^') == true)
            {
                return true;
            }
        }

        //check down
        if (r < 39 && maze[r + 1][c] == ' ')
        {
            if (mazeSolver(maze, r + 1, c, '|') == true)
            {
                return true;
            }
        }

        //check left
        if (c > 0 && maze[r][c - 1] == ' ')
        {
            if (mazeSolver(maze, r, c - 1, '<') == true)
            {
                return true;
            }
        }

        //check right
        if (c < 39 && maze[r][c + 1] == ' ')
        {
            if (mazeSolver(maze, r, c + 1, '>') == true)
            {
                return true;
            }
        }
        
        //If none were true, mark the path with an X, backtrack, return false.
        maze[r][c] = 'X';
        return false;
    }
}
