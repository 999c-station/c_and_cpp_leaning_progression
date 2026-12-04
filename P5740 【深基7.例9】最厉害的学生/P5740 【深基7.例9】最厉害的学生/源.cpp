#include"iostream"
using namespace std;
int main()
{
	struct Student
	{
		string name;
		int chinese;
		int math;
		int english;
		int sum;
	};
	int N;
	cin >> N;
	Student arr[1000];
	int i = 0;
	for (i = 0;i < N;i++)
	{
		cin >> arr[i].name >> arr[i].chinese >> arr[i].math >> arr[i].english;
		arr[i].sum = arr[i].chinese + arr[i].math + arr[i].english;
	}
	int max = 0;
	int num = 0;
	for (i = 0;i < N;i++)
	{
		if (arr[i].sum > max)
		{
			max = arr[i].sum;
			num = i;
		}
	}
	cout << arr[num].name <<" " << arr[num].chinese <<" " << arr[num].math << " " << arr[num].english;
	return 0;
}