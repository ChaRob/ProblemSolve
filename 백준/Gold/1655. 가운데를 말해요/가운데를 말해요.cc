#include <iostream>
#include <queue>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
	priority_queue<int> maxHeap;
	priority_queue<int, vector<int>, greater<int>> minHeap;
	for (int i = 0; i < n; i++)
	{
        int a;
        cin >> a;
		if (maxHeap.size() == minHeap.size())
		{
			maxHeap.push(a);
		}
		else
		{
			minHeap.push(a);
		}
		

		if (minHeap.size() > 0 && maxHeap.top() > minHeap.top())
		{
			int maxTop = maxHeap.top();
			int minTop = minHeap.top();
			maxHeap.pop();
			minHeap.pop();
			maxHeap.push(minTop);
			minHeap.push(maxTop);
		}
		
		cout << maxHeap.top() << "\n";
	}
    return 0;
}