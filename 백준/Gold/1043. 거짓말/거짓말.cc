#include <iostream>
#include <vector>

using namespace std;

int FindParent(vector<int>& parent, int a)
{
	if (parent[a] == a)
	{
		return a;
	}
	return parent[a] = FindParent(parent, parent[a]);
}

void UnionFind(vector<int>& parent, int a, int b)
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
    vector<int> parent(n + 1);
    for (int i = 0; i <= n; i++)
    {
		parent[i] = i;
    }
    vector<int> trueKnowers;
    int trueKnowerNum;
	cin >> trueKnowerNum;
    for (int i = 0; i < trueKnowerNum; i++)
    {
        int knower;
        cin >> knower;
        trueKnowers.push_back(knower);
		UnionFind(parent, 0, knower);
    }
	vector<vector<int>> parties(m);
    for (int i = 0; i < m; i++)
    {
		int personNum;
		cin >> personNum;
		bool check = false;
        for (int j = 0; j < personNum; j++)
        {
			int person;
			cin >> person;
			parties[i].push_back(person);
        }
		for (int j = 0; j < parties[i].size(); j++)
		{
			UnionFind(parent, parties[i][0], parties[i][j]);
		}
    }
    int canSpeakNum = 0;
	for (int i = 0; i < m; i++)
	{
		if (FindParent(parent, parties[i][0]) != FindParent(parent, 0))
		{
			canSpeakNum++;
		}
	}
    cout << canSpeakNum;
    return 0;
}