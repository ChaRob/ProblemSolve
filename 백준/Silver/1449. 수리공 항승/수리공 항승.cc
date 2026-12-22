#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main() {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	int n, l;
	cin >> n >> l;
	vector<float> pipe(n);
	for (int i = 0; i < n; i++)
	{
		cin >> pipe[i];
	}
	sort(pipe.begin(), pipe.end());
	int cnt = 0;
	float limitTape = -0.5;
	for (int i = 0; i < n; i++)
	{
		if (pipe[i] + 0.5 <= limitTape)
			continue;
		cnt++;
		limitTape = pipe[i] - 0.5 + l;
	}
	cout << cnt;
	return 0;
}