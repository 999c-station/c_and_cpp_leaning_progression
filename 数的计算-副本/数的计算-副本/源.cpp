#include<iostream>
using namespace std;
int countnum = 1;
void countn(int n)
{
	for (int i = 1;i <= n / 2;i++)
	{
		countnum++;
		countn(i);
	}
	return;
}
int main()
{
	int n;
	cin >> n;
	countn(n);
	cout << countnum;
	return 0;
}