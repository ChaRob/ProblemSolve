#include <iostream>
#include <vector>

using namespace std;

void dijkstra(int start, vector<vector<pair<int, int>>>& graph, vector<int>& dist, vector<bool>& visited)
{
	dist[start] = 0;
	for (int i = 1; i < graph.size(); i++)
	{
		int minDist = INT32_MAX;
		int minIndex = -1;
		for (int j = 1; j < graph.size(); j++)
		{
			if (!visited[j] && dist[j] < minDist)
			{
				minDist = dist[j];
				minIndex = j;
			}
		}
		if (minIndex == -1) break;
		visited[minIndex] = true;
		for (auto& edge : graph[minIndex])
		{
			int neighbor = edge.first;
			int weight = edge.second;
			if (dist[minIndex] + weight < dist[neighbor])
			{
				dist[neighbor] = dist[minIndex] + weight;
			}
		}
	}
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
	cin >> n >> m;
	vector<vector<pair<int, int>>> graph(n + 1);
	vector<vector<pair<int, int>>> reverseGraph(n + 1);
	vector<int> dist(n + 1, INT32_MAX);
    vector<bool> visited(n + 1, false);
    for (int i = 0; i < m; i++)
    {
        int s, d, v;
		cin >> s >> d >> v;
		graph[s].push_back({d, v});
		reverseGraph[d].push_back({s, v});
    }
    int start, end;
	cin >> start >> end;
	dijkstra(start, graph, dist, visited);
	cout << dist[end] << "\n";

	int current = end;
	vector<int> path;
	path.push_back(current);
	while (current != start)
	{
		for (auto& edge : reverseGraph[current])
		{
			int node = edge.first;
			int weight = edge.second;
			if (dist[current] - weight == dist[node])
			{
				path.push_back(node);
				current = node;
				break;
			}
		}
	}
	cout << path.size() << "\n";
	while (path.size() > 0)
	{
		cout << path.back() << " ";
		path.pop_back();
	}
	return 0;
}