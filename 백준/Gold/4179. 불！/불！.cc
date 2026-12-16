#include <iostream>
#include <vector>
#include <string>
#include <queue>

using namespace std;

int dx[4] = { 0, 1, 0, -1 };
int dy[4] = { 1, 0, -1, 0 };
int r, c;

int Step(int jx, int jy, vector<string>& _maze)
{
	int step = 0;
	queue<pair<int, int>> jihoonQueue;
	vector<vector<bool>> jihoonVisited(r, vector<bool>(c, false));
	jihoonQueue.push({ jx, jy });
	jihoonVisited[jx][jy] = true;
	
	queue<pair<int, int>> fireQueue;
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			if (_maze[i][j] == 'F')
			{
				fireQueue.push({ i, j });
			}
		}
	}

	while (true)
	{
		int fireCount = fireQueue.size();
		while (fireCount--)
		{
			int x = fireQueue.front().first;
			int y = fireQueue.front().second;
			fireQueue.pop();

			for (int i = 0; i < 4; i++)
			{
				int nx = x + dx[i];
				int ny = y + dy[i];
				if (nx >= 0 && nx < r && ny >= 0 && ny < c && (_maze[nx][ny] == '.' || _maze[nx][ny] == 'J'))
				{
					_maze[nx][ny] = 'F';
					fireQueue.push({ nx, ny });
				}
			}
		}
		int jihoonCount = jihoonQueue.size();
		while (jihoonCount--)
		{
			int x = jihoonQueue.front().first;
			int y = jihoonQueue.front().second;
			jihoonQueue.pop();

			if (x == 0 || x == r - 1 || y == 0 || y == c - 1)
				return step + 1;

			for (int i = 0; i < 4; i++)
			{
				int nx = x + dx[i];
				int ny = y + dy[i];
				if (nx >= 0 && nx < r && ny >= 0 && ny < c && !jihoonVisited[nx][ny] && _maze[nx][ny] == '.')
				{
					jihoonVisited[nx][ny] = true;
					jihoonQueue.push({ nx, ny });
				}
			}
		}
		if (jihoonQueue.size() == 0)
			return -1;
		step++;
	}

	return -1;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
	cin >> r >> c;
	vector<string> maze(r);
	int jx = -1, jy = -1;
	for (int i = 0; i < r; i++)
	{
		cin >> maze[i];
		auto tmp = maze[i].find('J');
		if (tmp != string::npos)
		{
			jx = i;
			jy = (int)tmp;
		}
	}
	int result = Step(jx, jy, maze);
	if (result == -1)
		cout << "IMPOSSIBLE";
	else
		cout << result;
	return 0;
}