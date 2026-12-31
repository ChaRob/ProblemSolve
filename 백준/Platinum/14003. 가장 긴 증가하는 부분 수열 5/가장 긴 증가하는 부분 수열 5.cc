#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main() {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	int n;
	cin >> n;
	vector<int> values(n);
	vector<int> lis;
	lis.reserve(n);
	vector<int> position(n);
	for (int i = 0; i < n; i++)
	{
		cin >> values[i];
	}

	for (int i = 0; i < n; i++)
	{
		int value = values[i];

		auto iter = lower_bound(lis.begin(), lis.end(), value);
		position[i] = iter - lis.begin();

		if (iter == lis.end())
			lis.push_back(value);
		else
			*iter = value;
	}
	int lisSize = lis.size(), pos = lisSize - 1;
	vector<int> answer;
	for (int i = n - 1; i >= 0; i--)
	{
		if (position[i] == pos)
		{
			answer.push_back(values[i]);
			pos--;
		}
	}
	reverse(answer.begin(), answer.end());

	cout << lisSize << "\n";
	for (int i = 0; i < lisSize; i++)
	{
		cout << answer[i] << " ";
	}
	return 0;
}