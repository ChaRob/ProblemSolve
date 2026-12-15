#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
	vector<pair<int, int>> matrix(n);
    for (int i = 0; i < n; i++)
    {
		cin >> matrix[i].first >> matrix[i].second;
    }
    vector<vector<int>> dp(n, vector<int>(n, 0));
    for (int len = 2; len <= n; len++)
    {
        for (int i = 0; i + len <= n; i++)
        {
            int j = i + len - 1;
			dp[i][j] = INT_MAX;
			for (int k = i; k < j; k++)
			{
				dp[i][j] = min(
					dp[i][j],
					dp[i][k] + dp[k + 1][j] + matrix[i].first * matrix[k].second * matrix[j].second
				);
			}
        }
    }
    cout << dp[0][n - 1];
	return 0;
}