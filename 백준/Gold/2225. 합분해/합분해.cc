#include <iostream>

using namespace std;
using ll = long long;

ll res[201][201];

ll Calculate(ll n, ll k)
{
    if (n == 1) return k;
    if (k == 1) return 1;

	if (res[n][k] != 0) return res[n][k];
	return res[n][k] = (Calculate(n - 1, k) + Calculate(n, k - 1)) % 1000000000;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n, k;
	cin >> n >> k;
    cout << Calculate(n, k) % 1000000000;
    return 0;
}