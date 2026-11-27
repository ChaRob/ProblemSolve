#include <iostream>
#include <vector>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<vector<int>> vec(n, vector<int>(n));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> vec[j][i];
        }
    }
    vector<int> index(n, n - 1);
    int target = 1e9, seq = 0;
	while (seq < n)
	{
        int t = 0, tmp = 2e9;
		for (int i = 0; i < n; i++)
		{
			if (tmp >= target - vec[i][index[i]])
			{
				tmp = target - vec[i][index[i]];
                t = i;
			}
		}
		target = vec[t][index[t]];
        index[t]--;
        seq++;
	}
	cout << target;
    return 0;
}