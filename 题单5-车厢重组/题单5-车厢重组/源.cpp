#include"iostream"
#include <algorithm>
using namespace std;
int main()
{
	bool judge;
	int n, arr[1000] = { 0 }, count=0;
	cin >> n;
	for (int i = 0;i < n;i++)
		cin >> arr[i];
	do
	{
		judge = false;
		for (int i = 0;i < n - 1;i++)
		{
			if (arr[i] > arr[i + 1])
			{
				swap(arr[i], arr[i + 1]);
				count++;
				judge = true;
			}
		}
	} while (judge);
	cout << count;
	return 0;
}