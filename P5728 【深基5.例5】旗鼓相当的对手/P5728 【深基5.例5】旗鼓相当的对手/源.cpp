#include"iostream"
using namespace std;
int main()
{
	int N;
	cin >> N;
	struct Student
	{
		short chinese;
		short math;
		short english;
		short sum;
	};
	Student arr[1000];
	int i,j;
	int count = 0;
	for (i = 0;i < N;i++)
	{
		cin >> arr[i].chinese >> arr[i].math >> arr[i].english;
		arr[i].sum = arr[i].chinese + arr[i].math + arr[i].english;
		if (i)
		{
			for (j = 0;j < i;j++)
			{
				if ((arr[i].chinese - arr[j].chinese) <= 5 && (arr[i].chinese - arr[j].chinese) >= -5 && (arr[i].math - arr[j].math) <= 5 && (arr[i].math - arr[j].math) >= -5 && (arr[i].english - arr[j].english) <= 5 && (arr[i].english - arr[j].english) >= -5 && (arr[i].sum - arr[j].sum) <= 10 && (arr[i].sum - arr[j].sum) >= -10)
				{
					count++;
				}
			}
		}
	}
	cout << count;
	return 0;
}