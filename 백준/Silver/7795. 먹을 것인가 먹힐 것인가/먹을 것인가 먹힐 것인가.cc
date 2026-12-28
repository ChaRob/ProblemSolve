#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int ParameticSearch(const vector<int>& m_vec, int val)
{
	int left = 0;
	int right = m_vec.size() - 1;
	while (left <= right)
	{
		int mid = (left + right) / 2;
		if (m_vec[mid] >= val)
			right = mid - 1;
		else
			left = mid + 1;
	}
	
	return left;
}

int main() {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	int T;
	cin >> T;
	for (int t = 0; t < T; t++)
	{
		int n, m;
		cin >> n >> m;
		vector<int> n_vec(n), m_vec(m);
		for (int i = 0; i < n; i++)
		{
			cin >> n_vec[i];
		}
		for (int i = 0; i < m; i++)
		{
			cin >> m_vec[i];
		}
		sort(m_vec.begin(), m_vec.end());
		int cnt = 0;
		for (int i = 0; i < n; i++)
		{
			cnt += ParameticSearch(m_vec, n_vec[i]);
		}
		cout << cnt << "\n";
	}
	return 0;
}