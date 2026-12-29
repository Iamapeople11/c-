#include <iostream>
#include<algorithm>
#include<vector>
#include <iomanip>

using namespace std;

int n;
int a[1000 + 5], b[1000 + 5];
vector<int> v;

void bi()
{
	for (int j = 0;j < n;j++)
	{
		int pos = find(v.begin(), v.end(), a[j]) - v.begin();
		b[j] = pos + 1;
		v[pos] = -1;
	}
}
int main()
{
	cin >> n;
	v.resize(n);

	for (int i = 0;i < n;i++)
	{
		cin >> a[i];
	}
	for (int i = 0;i < n;i++)
	{
		v[i] = a[i];
	}
	stable_sort(a, a + n);
	bi();
	long long ans = 0;
	
	for (int i = 0;i < n;i++)
	{
		cout << b[i] << " ";
		ans += 1LL * a[i] * (n - i - 1);
	}
	cout << "\n" << fixed << setprecision(2) << 1.0 * ans / n << endl;
}
