#include<iostream>
#include<vector>
using namespace std;
struct cow {
	int t;
	int d;
};
vector<cow> box1;
void sortT2(int l, int r);
void sortD(int l, int r)
{
	if (l >= r)
		return;
	int mid = (l + r) / 2;
	sortD(l, mid);
	sortD(mid + 1, r);
	vector<cow> box2;
	int a = l,b = mid + 1;
	while (a <= mid && b <= r)
	{
		if (box1[a].d <= box1[b].d)
		{
			box2.push_back(box1[a]);
			a++;
		}
		else
		{
			box2.push_back(box1[b]);
			b++;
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
		box1[i+l] = box2[i];
	}
	return;
}
void sortT1(int l, int r)
{
	if (r < box1.size() - 1)
	{
		int num = box1[r + 1].d;
		int i = r + 1;
		for (;i < box1.size()&&box1[i].d == num;i++);
		sortT1(r + 1, i - 1);
	}
	sortT2(l, r);
	return;
}
void sortT2(int l, int r)
{
	if (l >= r)
		return;
	int mid = (l + r) / 2;
	sortT2(l, mid);
	sortT2(mid + 1, r);
	vector<cow> box2;
	int a = l,b = mid + 1;
	while (a <= mid && b <= r)
	{
		if (box1[a].t >= box1[b].t)
		{
			box2.push_back(box1[a]);
			a++;
		}
		else
		{
			box2.push_back(box1[b]);
			b++;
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
	for (int i = 0;i <= r - l;i++)
	{
		box1[i + l] = box2[i];
	}
	return;
}
int main()
{
	int n,num;
	cin >> n;
	cow cow1;
	cow1.t = 0;
	cow1.d = 0;
	for (int i = 0;i < n;i++)
	{
		box1.push_back(cow1);
		cin >> num;
		box1[i].t = num;
		cin >> num;
		box1[i].d = num;
	}
	sortD(0,n-1);
	num = box1[0].d;
	int i = 0;
	for (;box1[i].d == num;i++);
	sortT1(0, i - 1);
	int flowers=0,cows=0;
	for (i = 0;i < n;i++)
	{
		flowers +=2*box1[i].t*cows;
		cows += box1[i].d;
	}
	cout << flowers;
}