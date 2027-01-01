#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main() {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	int n;
	cin >> n;
	vector<pair<int,int>> electrics(n);
	vector<int> lis;
	lis.reserve(n);
	vector<int> position(n);
	for (int i = 0; i < n; i++)
	{
		cin >> electrics[i].first >> electrics[i].second;
	}
	sort(electrics.begin(), electrics.end());
	for (int i = 0; i < n; i++)
	{
		int value = electrics[i].second;

		auto iter = lower_bound(lis.begin(), lis.end(), value);
		position[i] = iter - lis.begin();

		if (iter == lis.end())
			lis.push_back(value);
		else
			*iter = value;
	}
	int lisSize = lis.size(), pos = lisSize - 1;
	vector<int> answer;
	vector<bool> checked(n, false);
	for (int i = n - 1; i >= 0; i--)
	{
		if (position[i] == pos)
		{
			answer.push_back(electrics[i].first);
			pos--;
			checked[i] = true;
		}
	}
	reverse(answer.begin(), answer.end());

	cout << n - lisSize << "\n";
	for (int i = 0; i < n; i++)
	{
		if (checked[i] == false)
			cout << electrics[i].first << "\n";
	}
	return 0;
}