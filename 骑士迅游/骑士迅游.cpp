#include <iostream>
using namespace std;

int Jay;
int jaY;
int JAY;
int JaY;
int JayS;
int JayT;

int dx[8] = { -2, -2, -1, -1, 1, 1, 2, 2 };
int dy[8] = { -1,  1, -2,  2, -2, 2, -1, 1 };

bool JayVis[6][6];

int JayHang[40];
int JayLie[40];
int JayBu[40];
int JayHead = 0;
int JayTail = 0;

int main()
{
    cin >> Jay >> jaY >> JAY >> JaY >> JayS >> JayT;

    JayHang[JayTail] = JAY;
    JayLie[JayTail] = JaY;
    JayBu[JayTail] = 0;
    JayTail++;
    JayVis[JAY][JaY] = true;

    while (JayHead < JayTail)
    {
        int x = JayHang[JayHead];
        int y = JayLie[JayHead];
        int bu = JayBu[JayHead];
        JayHead++;

        if (x == JayS && y == JayT)
        {
            cout << bu << endl;
            return 0;
        }

        for (int i = 0; i < 8; i++)
        {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (nx < 1 || nx > Jay || ny < 1 || ny > jaY)
            {
                continue;
            }
            if (JayVis[nx][ny])
            {
                continue;
            }

            JayVis[nx][ny] = true;

            JayHang[JayTail] = nx;
            JayLie[JayTail] = ny;
            JayBu[JayTail] = bu + 1;
            JayTail++;
        }
    }

    return 0;
}
