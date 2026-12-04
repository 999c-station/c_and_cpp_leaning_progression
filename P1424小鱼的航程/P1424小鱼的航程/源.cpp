#include"iostream"
using namespace std;
int main()
{
	int data,days,legth;
	legth = 0;
	cin >> data;
	cin >> days;
	int week;
	week = days / 7;
	int restDays = days % 7;
	for (int i = 1;i <= restDays;i++)
	{
		if (data < 6)
		{
			legth += 250;
		}
		data++;

		if (data>7)
		{
			data = 1;
		}
	}
	legth += week * (250 * 5);
	cout << legth;
	return 0;
}