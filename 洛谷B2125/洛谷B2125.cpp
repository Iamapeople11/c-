#include <iostream>
#include <string>
using namespace std;

int main()
{
    int n, jay = -1;
    string Jay = "";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int jaY;
        string JAY;
        cin >> jaY >> JAY;
        if (jaY > jay)
        {
            jay = jaY;
            Jay = JAY;
        }
    }
    cout << Jay << endl;
    return 0;
}
