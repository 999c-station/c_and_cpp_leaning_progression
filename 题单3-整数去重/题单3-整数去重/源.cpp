#include"iostream"
using namespace std;
int main()
{
	int n,i,j, arr[20000] = { 0 };
	cin >> n;
	for (i = 0;i < n;i++)
	{
		cin >> arr[i];
		for (j = 0;j < i;j++)
		{
			if (arr[j] == arr[i])
				arr[i] = 0;
		}
		if (arr[i] != 0)
			cout << arr[i]<<" ";
	}
	return 0;
}