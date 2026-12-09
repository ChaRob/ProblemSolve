#include <iostream>
#include <vector>

using namespace std;

void MoveDice(int dice[6], int direction)
{
	int temp;
	switch (direction)
	{
	case 1: // East
		temp = dice[0];
		dice[0] = dice[3];
		dice[3] = dice[5];
		dice[5] = dice[2];
		dice[2] = temp;
		break;
	case 2: // West
		temp = dice[0];
		dice[0] = dice[2];
		dice[2] = dice[5];
		dice[5] = dice[3];
		dice[3] = temp;
		break;
	case 3: // North
		temp = dice[0];
		dice[0] = dice[1];
		dice[1] = dice[5];
		dice[5] = dice[4];
		dice[4] = temp;
		break;
	case 4: // South
		temp = dice[0];
		dice[0] = dice[4];
		dice[4] = dice[5];
		dice[5] = dice[1];
		dice[1] = temp;
		break;
	}
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m, x, y, k;
	cin >> n >> m >> x >> y >> k;
	vector<vector<int>> maps(n, vector<int>(m));
	int dice[6] = { 0, 0, 0, 0, 0, 0 };
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < m; j++)
		{
			cin >> maps[i][j];
		}
	}
	for (int i = 0; i < k; i++)
	{
		int direction;
		cin >> direction;
		if (direction == 1 && y + 1 < m)
		{
			y++;
			MoveDice(dice, direction);
		}
		else if (direction == 2 && y - 1 >= 0)
		{
			y--;
			MoveDice(dice, direction);
		}
		else if (direction == 3 && x - 1 >= 0)
		{
			x--;
			MoveDice(dice, direction);
		}
		else if (direction == 4 && x + 1 < n)
		{
			x++;
			MoveDice(dice, direction);
		}
		else
		{
			continue;
		}

		if (maps[x][y] == 0)
		{
			maps[x][y] = dice[5];
		}
		else
		{
			dice[5] = maps[x][y];
			maps[x][y] = 0;
		}
		cout << dice[0] << "\n";
	}
    return 0;
}