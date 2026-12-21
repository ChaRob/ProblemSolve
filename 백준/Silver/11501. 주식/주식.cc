#include<iostream>
#include<vector>

using namespace std;
using ll = long long;

int main() {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	int T;
	cin >> T;
	for (int t = 0; t < T; t++)
	{
		int n;
		cin >> n;
		vector<ll> vec(n);
		for (int i = 0; i < n; i++)
		{
			cin >> vec[i];
		}
		ll mostExpensive = 0;
		ll profit = 0;
		while (vec.size() > 0)
		{
			ll value = vec.back();
			vec.pop_back();

			if (mostExpensive < value)
			{
				mostExpensive = value;
			}
			else
			{
				profit += mostExpensive - value;
			}
		}
		cout << profit << "\n";
	}
	return 0;
}