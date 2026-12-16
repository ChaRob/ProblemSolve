#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	vector<string> squre(n);
	for (int i = 0; i < n; i++)
	{
		cin >> squre[i];
	}
	int maxSize = 0;
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < m; j++)
		{
			char target = squre[i][j];
			int k = 0;
			while (true)
			{
				int width = j + k;
				int height = i + k;
				if (width >= m || height >= n)
					break;
				if (target == squre[i][width] && target == squre[height][j] && target == squre[height][width])
				{
					maxSize = max((k+1) * (k+1), maxSize);
				}
				k++;
			}
		}
	}
	cout << maxSize;
	return 0;
}