#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main()
{
	int n;
	string num;
	vector<string> box;
	cin >> n;
	for (int i = 0;i < n;i++)
	{
		cin >> num;
		box.push_back(num);
	}
	bool judge = false;

	do
	{
		judge = false;
		for (int i = 0;i < n - 1;i++)
		{
			if (box[i] + box[i + 1] < box[i + 1] + box[i])
			{
				swap(box[i], box[i + 1]);
				judge = true;
			}
		}
	} while (judge);
	for (int i = 0;i < n;i++)
		cout << box[i];
	return 0;
}