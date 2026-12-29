#include <iostream>
using namespace std;

char a[1005][1005];          // 迷宫地图，# 表示墙，. 表示能走的路
bool vis[1005][1005];        // 记录某个格子当前这一条路有没有走过
int n, m;                    // n 是行数，m 是列数
int sum = 0;                 // 从起点走到终点的路径总条数
int dx[4] = { 0, -1, 0, 1 }; // 四个方向的行走变化：行
int dy[4] = { 1, 0, -1, 0 }; // 四个方向的行走变化：列（右、上、左、下）

void dfs(int x, int y) // 从 (x, y) 出发，数一数能走到终点的路有几条
{
    if (x == n - 1 && y == m - 1) // 走到右下角终点，说明找到了一条完整路径
    {
        sum++;     // 路径条数加一
        return;    // 已经到终点了，不用再往下走
    }

    vis[x][y] = true; // 标记当前格子已经走过，防止绕圈重复计数

    for (int i = 0; i < 4; i++) // 依次试着走四个方向
    {
        int nx = x + dx[i]; // 走一步之后的行号
        int ny = y + dy[i]; // 走一步之后的列号

        if (nx < 0 || nx >= n || ny < 0 || ny >= m) continue; // 走出边界了，这个方向不行

        if (a[nx][ny] == '#') continue; // 前面是墙，走不过去

        if (vis[nx][ny]) continue; // 这个格子这条路已经走过一次了，跳过

        dfs(nx, ny); // 没问题，就往这个方向继续深搜
    }

    vis[x][y] = false; // 回溯：把当前格子恢复成没走过，好继续找下一条路
}

int main()
{
    cin >> n >> m; // 输入迷宫的行数和列数

    for (int i = 0; i < n; i++) // 一行一行地读迷宫
    {
        for (int j = 0; j < m; j++) // 每行一个格子一个格子地读
        {
            cin >> a[i][j]; // 把格子存进地图
        }
    }

    dfs(0, 0); // 从左上角 (0, 0) 出发开始搜索

    cout << sum; // 输出路径总条数

    return 0;
}
