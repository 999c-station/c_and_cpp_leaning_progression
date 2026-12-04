#include"iostream"
using namespace std;
int arr[10000];
int main()
{
	int n = 0, i = 0,count1=0,count2=0;
	cin >> n;
	for (i = 0;i < n;i++)
	{
		cin >> arr[i];
		if (i)
		{
			if (arr[i] == arr[i - 1] + 1)
			{
				count1++;
			}
			else
			{
				if (count1 > count2)
				{
					count2 = count1;
				}
				count1 = 0;
			}
		}
			
	}
	if (count1 > count2)
		count2 = count1;
	cout << count2+1;

	
	return 0;
}