#include<iostream>
#include<algorithm>

using namespace std;
using ll = long long;

struct Count
{
	int two = 0;
	int five = 0;

	Count operator+(const Count& count) const
	{
		Count result;
		result.two = two + count.two;
		result.five = five + count.five;
		return result;
	}
	Count operator-(const Count& count) const
	{
		Count result;
		result.two = two - count.two;
		result.five = five - count.five;
		return result;
	}
};

Count GetCount(ll n)
{
	Count count;
	ll tmp = 2;
	while (n >= tmp)
	{
		count.two += n / tmp;
		tmp *= 2;
	}
	tmp = 5;
	while (n >= tmp)
	{
		count.five += n / tmp;
		tmp *= 5;
	}
	return count;
}

int GetTen(const Count& count)
{
	int minVal = min(count.two, count.five);
	if (minVal < 0)
		minVal = 0;
	return minVal;
}

int main() {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	ll n, m;
	cin >> n >> m;
	Count up = GetCount(n);
	Count downL = GetCount(m);
	Count downR = GetCount(n - m);
	cout << GetTen(up - (downL + downR));
	return 0;
}