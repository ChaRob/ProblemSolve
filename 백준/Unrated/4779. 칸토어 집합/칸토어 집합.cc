#include<iostream>
#include<cmath>

using namespace std;

void Solve(int start, int end, bool flag)
{
	if (start >= end)
	{
		if (flag) cout << '-';
		else cout << ' ';
		return;
	}
	Solve(start, end / 3, flag);
	Solve(start, end / 3, false);
	Solve(start, end / 3, flag);
}

int main() {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	int n;
	while (cin >> n)
	{
		Solve(1, pow(3, n), true);
		cout << "\n";
	}
	return 0;
}