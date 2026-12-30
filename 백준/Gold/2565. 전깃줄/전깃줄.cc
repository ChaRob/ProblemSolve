#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main() {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	int n;
	cin >> n;
	vector<pair<int, int>> electricLines(n);
	vector<int> dp(n + 1, 1);
	for (int i = 0; i < n; i++)
	{
		cin >> electricLines[i].first >> electricLines[i].second;
	}
	sort(electricLines.begin(), electricLines.end());
	for (int i = 1; i <= n; i++)
	{
		for (int j = 1; j < i; j++)
		{
			if (electricLines[i - 1].second > electricLines[j - 1].second)
				dp[i] = max(dp[i], dp[j] + 1);
		}
	}
	cout << n - *max_element(dp.begin() + 1, dp.end());
	return 0;
}