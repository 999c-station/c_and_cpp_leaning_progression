#include<iostream>
#include<vector>
using namespace std;
int k;
vector<int> box1;
void findK(int l, int r)
{
	int mid = (l + r) / 2;
	vector<int> box2, box3;
	for (int i = l;i <= r;i++)
	{
		if (box1[i] < box1[mid])
			box2.push_back(box1[i]);
		else if (box1[i] > box1[mid])
			box3.push_back(box1[i]);
	}
	int len2 = box2.size(), len3 = box3.size();
	if (k >= l && k <= l + len2 - 1)
	{
		for (int i = 0;i <= len2 - 1;i++)
				box1[i + l] = box2[i];
			findK(l, l + len2 - 1);
	}
	else if (k <= r && k >= r - len3 + 1)
	{
			for (int i = 0;i <= len3 - 1;i++)
				box1[r - len3 + 1 + i] = box3[i];
			findK(r - len3 + 1, r);
	}
	else
	{
		cout << box1[mid];
		return;
	}
	return;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n, num;
	cin >> n >> k;
	for (int i = 0;i < n;i++)
	{
		cin >> num;
		box1.push_back(num);
	}
	findK(0,n-1);
	return 0;
}