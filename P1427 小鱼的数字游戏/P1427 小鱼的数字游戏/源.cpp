#include"iostream"
using namespace std;
int main()
{
	int arr[10000] = { 0 };
	int i = 0;
	for (i = 0;i < 10000;i++ )
	{
		cin >> arr[i];
		if (arr[i] == 0)
			break;
	}
	for (i = 9999;i >= 0;i--)
	{
		if (arr[i] == 0)
		{
			continue;
		}
		cout << arr[i] << " ";
	}
	return 0;
}