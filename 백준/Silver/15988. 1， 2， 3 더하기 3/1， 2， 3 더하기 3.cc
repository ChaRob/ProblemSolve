#include <iostream>

using namespace std;
using ll = long long;
ll dp[1000001];

ll Solve(ll n)
{
    if (dp[n] != 0)
        return dp[n];

    dp[n] = (Solve(n - 1) + Solve(n - 2) + Solve(n - 3)) % 1000000009;
    return dp[n];
}

int main()
{
    cin.tie(NULL);
    ios::sync_with_stdio(false);
    int T;
    cin >> T;
    dp[1] = 1; dp[2] = 2; dp[3] = 4;
    for (int t = 0; t < T; t++)
    {
        ll n;
        cin >> n;
        cout << Solve(n) << "\n";
    }
    return 0;
}