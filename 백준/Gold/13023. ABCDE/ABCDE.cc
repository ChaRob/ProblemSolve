#include <iostream>
#include <vector>

using namespace std;

bool isConnected(const vector<vector<int>>& graph, int start, vector<bool>& visited, int cnt)
{
	visited[start] = true;
	if (cnt == 5)
		return true;

	for (int i = 0; i < graph[start].size(); i++)
	{
		if (!visited[graph[start][i]])
		{
			if (isConnected(graph, graph[start][i], visited, cnt + 1))
				return true;
		}
	}
	visited[start] = false;
	return false;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
	cin >> n >> m;
	vector<vector<int>> graph(n);
	vector<bool> visited(n, false);
    for (int i = 0; i < m; i++)
    {
        int a, b;
		cin >> a >> b;
		graph[a].push_back(b);
		graph[b].push_back(a);
    }
	bool check = false;
	for (int i = 0; i < n; i++)
	{
		if (isConnected(graph, i, visited, 1))
		{
			check = true;
			break;
		}
	}
	if (check) cout << 1;
	else cout << 0;
    return 0;
}