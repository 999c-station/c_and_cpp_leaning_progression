#include"iostream"
using namespace std;
int main()
{
	int n;
	int arr1[100] = { 0 };
	cin >> n;
	int i, j;
	int count = 0;
	for (i = 0;i < n;i++)
	{
		cin >> arr1[i];
		for (j = 0;j < i;j++)
		{
			if (arr1[j] < arr1[i])
				count++;
		}
		cout << count << " ";
		count = 0;
	}
	return 0;
}