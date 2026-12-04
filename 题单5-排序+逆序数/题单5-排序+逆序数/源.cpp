#include<iostream>
#include<vector>
using namespace std;
vector<int> num;
int countnum=0;
void mysort(int l, int r)
{
	if (l >= r)
		return;
	int mid = (l + r) / 2;
	mysort(l, mid);
	mysort(mid + 1, r);
	int a=l,b=mid+1;
	vector<int> num1;
	while (a <= mid && b <= r)
	{
		if (num[a] > num[b])
		{
			num1.push_back(num[b]);
			b++;
			countnum++;
		}
		else
		{
			num1.push_back(num[a]);
			a++;
		}
	}
	while (a <= mid)
	{
		num1.push_back(num[a]);
		a++;
		countnum++;
	}
	while (b <= r)
	{
		num1.push_back(num[b]);
		b++;
	}
	for (int i = 0;i <= r - l;i++)
		num[l + i] = num1[i];
}
int main()
{
	int n;
	cin >> n;
	for (int i = 0;i < n;i++)
	{
		int a;
		cin >> a;
		num.push_back(a);
	}
	mysort(0, n - 1);
	//for (int i = 0;i < n;i++)
	//	cout << num[i]<<' ';
	cout << countnum-1;
	return 0;
}