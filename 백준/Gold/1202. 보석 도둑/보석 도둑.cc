#include <iostream>
#include <vector>
#include <queue>

using namespace std;
using ll = long long;

struct Jewel
{
	ll m;
	ll v;

	bool operator>(const Jewel& other) const
	{
		return m > other.m;
	}
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n, k;
    cin >> n >> k;
	priority_queue<Jewel, vector<Jewel>, greater<Jewel>> jewels;
	priority_queue<ll, vector<ll>, greater<ll>> bags;
    for (ll i = 0; i < n; i++)
    {
        ll m, v;
		cin >> m >> v;
		jewels.push({ m, v });
    }
    for (ll i = 0; i < k; i++)
    {
        ll c;
		cin >> c;
		bags.push(c);
    }
	ll totalValue = 0;
	priority_queue<int> availableJewels;
	while (!bags.empty())
	{
		ll bagCapacity = bags.top();
		bags.pop();
		while (!jewels.empty() && jewels.top().m <= bagCapacity)
		{
			availableJewels.push(jewels.top().v);
			jewels.pop();
		}
		if (!availableJewels.empty())
		{
			totalValue += availableJewels.top();
			availableJewels.pop();
		}
	}
	cout << totalValue;
    return 0;
}