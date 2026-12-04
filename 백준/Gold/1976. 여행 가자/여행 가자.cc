#include <iostream>
#include <vector>

using namespace std;

int FindParent(vector<int>& parent, int x)
{
	if (parent[x] != x)
	{
		parent[x] = FindParent(parent, parent[x]);
	}
	return parent[x];
}

void UnionParent(vector<int>& parent, int a, int b)
{
	a = FindParent(parent, a);
	b = FindParent(parent, b);
	if (a < b)
	{
		parent[b] = a;
	}
	else
	{
		parent[a] = b;
	}
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    cin >> n >> m;
	vector<int> city(n + 1);
	for (int i = 0; i < n + 1; i++)
	{
		city[i] = i;
	}
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
			int connected;
			cin >> connected;
			if (connected == 1)
			{
				UnionParent(city, i, j);
			}
        }
    }
    vector<int> path(m);
    for (int i = 0; i < m; i++)
    {
		cin >> path[i];
    }
	bool isPossible = true;
    for (int i = 0; i < m-1; i++)
    {
		if (FindParent(city, path[i]) != FindParent(city, path[i + 1]))
		{
			isPossible = false;
			break;
		}
    }
	if (isPossible)
	{
		cout << "YES" << endl;
	}
	else
	{
		cout << "NO" << endl;
	}
    return 0;
}