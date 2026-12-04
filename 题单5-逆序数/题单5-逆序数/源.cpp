#include<iostream>
#include<vector>
using namespace std;
long long countnum = 0;
vector<int> box1;
void mysort(int l, int r)
{
	if (l >= r)
		return;
	int mid = (l + r) / 2;
	mysort(l, mid);
	mysort(mid + 1, r);
	int a = l, b = mid + 1;
	vector<int>box2;
	while (a <= mid && b <= r)
	{
		if (box1[a] > box1[b])
		{
			box2.push_back(box1[b]);
			countnum += mid - a + 1;
			b++;
		}
		else
		{
			box2.push_back(box1[a]);
			a++;
		}
	}
	while (a <= mid)
	{
		box2.push_back(box1[a]);
		a++;
	}
	while (b <= r)
	{
		box2.push_back(box1[b]);
		b++;
	}
	for (int i = 0;i <= r-l;i++)
	{
		box1[l + i] = box2[i];
	}
}
int main()
{
	int n,num;
	cin >> n;
	for (int i = 0;i < n;i++)
	{
		cin >> num;
		box1.push_back(num);
	}
	mysort(0, n - 1);
	cout << countnum;
	return 0;
}