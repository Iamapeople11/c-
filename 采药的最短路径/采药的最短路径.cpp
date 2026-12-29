#include<iostream>
using namespace std;
int Jay, jaY;
char JAY[25][25];
int lix, liy;
int minstep = 100000;
void dfs(int x, int y, int step) {
	if (step >= minstep) {
		return;
	}
	if (x < 0 || x >= Jay || y < 0 || y >= jaY || JAY[x][y] == '#') {
		return;
	}
	if (JAY[x][y] == '*') {
		minstep = step;
		return;
	}
	char old = JAY[x][y];
	JAY[x][y] = '#';
	dfs(x + 1, y, step + 1);
	dfs(x - 1, y, step + 1);
	dfs(x, y + 1, step + 1);
	dfs(x, y - 1, step + 1);
	JAY[x][y] = old;
}
int main() {
	cin >> Jay >> jaY;
	for (int i = 0; i < Jay; i++) {
		for (int j = 0; j < jaY; j++) {
			cin >> JAY[i][j];
			if (JAY[i][j] == '@') {
				lix = i;
				liy = j;
			}
		}
	}
	
	dfs(lix, liy, 0);
	if (minstep == 100000) {
		cout << -1;
	} else {
		cout << minstep;
	}
	return 0;
}
