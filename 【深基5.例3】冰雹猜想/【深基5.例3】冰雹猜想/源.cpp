#include"iostream"
using namespace std;
int main()
{
	int n;
	int i = 1;
	cin >> n;
	int arr[200] = { 0 };
	arr[0] = n;
	while (n != 1)
	{
		if (n % 2 == 1)
		{
			n = n * 3 + 1;
			arr[i] = n;
		}
		else
		{
			n /= 2;
			arr[i] = n;
		}
		i++;
	}
	for (n = i-1;n >= 0;n--)
	{
		cout << arr[n] << " ";
	}
	return 0;
}