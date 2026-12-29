#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> jAy(2);
    cin >> jAy[0] >> jAy[1];

    vector<vector<long long>> Jay(jAy[0] + 1, vector<long long>(jAy[1] + 1));

    for (int jay = 0; jay < jAy[0] * jAy[1]; jay++)
    {
        cin >> Jay[jay / jAy[1] + 1][jay % jAy[1] + 1];
    }

    vector<vector<long long>> JAY(jAy[0] + 1, vector<long long>(jAy[1] + 1, 1LL << 60));

    JAY[1][1] = Jay[1][1];

    for (int jay = 0; jay < jAy[0] * jAy[1]; jay++)
    {
        for (int jAy = 1; jAy <= (int)Jay.size() - 1; jAy++)
        {
            for (int jay = 1; jay <= (int)Jay[0].size() - 1; jay++)
            {
                if (jAy > 1)
                {
                    if (JAY[jAy - 1][jay] > JAY[jAy][jay] + Jay[jAy - 1][jay])
                    {
                        JAY[jAy - 1][jay] = JAY[jAy][jay] + Jay[jAy - 1][jay];
                    }
                }
                if (jAy < (int)Jay.size() - 1)
                {
                    if (JAY[jAy + 1][jay] > JAY[jAy][jay] + Jay[jAy + 1][jay])
                    {
                        JAY[jAy + 1][jay] = JAY[jAy][jay] + Jay[jAy + 1][jay];
                    }
                }
                if (jay > 1)
                {
                    if (JAY[jAy][jay - 1] > JAY[jAy][jay] + Jay[jAy][jay - 1])
                    {
                        JAY[jAy][jay - 1] = JAY[jAy][jay] + Jay[jAy][jay - 1];
                    }
                }
                if (jay < (int)Jay[0].size() - 1)
                {
                    if (JAY[jAy][jay + 1] > JAY[jAy][jay] + Jay[jAy][jay + 1])
                    {
                        JAY[jAy][jay + 1] = JAY[jAy][jay] + Jay[jAy][jay + 1];
                    }
                }
            }
        }
    }

    cout << JAY[jAy[0]][jAy[1]] << endl;

    return 0;
}