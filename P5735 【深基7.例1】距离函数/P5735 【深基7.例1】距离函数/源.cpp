#include"iostream"
#include"cmath"
#include "iomanip"
using namespace std;
int main()
{
	float arr[3][2] = { 0 };
	int i = 0, j = 0;
	for (i = 0;i < 3;i++)
	{
		for (j = 0;j < 2;j++)
		{
			cin >> arr[i][j];
		}
	}
	float d1, d2, d3;
	d1 = sqrt(pow(arr[0][0] - arr[1][0], 2) + pow(arr[0][1] - arr[1][1], 2));
	d2 = sqrt(pow(arr[0][0] - arr[2][0], 2) + pow(arr[0][1] - arr[2][1], 2));
	d3 = sqrt(pow(arr[1][0] - arr[2][0], 2) + pow(arr[1][1] - arr[2][1], 2));
	cout << fixed << setprecision(2) << d1 + d2 + d3;
	return 0;
}