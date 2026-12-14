#include <iostream>
#include <vector>

using namespace std;
using ll = long long;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n, m;
	cin >> n >> m;
	vector<ll> remainder(m, 0);
	remainder[0] = 1;
	ll cnt = 0;
	ll sum = 0;
	for (int i = 0; i < n; i++)
	{
		ll a;
		cin >> a;
		sum = (sum + a) % m;
		cnt += remainder[sum];
		remainder[sum]++;
	}
	cout << cnt;
	return 0;
}