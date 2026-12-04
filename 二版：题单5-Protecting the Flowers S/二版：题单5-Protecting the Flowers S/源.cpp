#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
struct cow {
	int t;
	int d;
};
bool cmp(cow a, cow b)
{
	return a.d * b.t < a.t * b.d;
}
int main()
{
	int n,num,p;
	cow cow1;
	cin >> n;
	vector<cow>box1;
	for (int i = 0;i < n;i++)
	{
		box1.push_back(cow1);
		cin >> num;
		box1[i].t = num;
		cin >> num;
		box1[i].d = num;
	}
	sort(box1.begin(), box1.end(),cmp);
	int flowers = 0, cows = 0;
	for (int i = 0;i < n;i++)
	{
		flowers += 2 * box1[i].t * cows;
		cows += box1[i].d;
	}
	cout << flowers;
	return 0;
}