#include"iostream"
#include"stdio.h"
using namespace std;
int main()
{
	float cost = 0;
	cin >> cost;
	if (cost <= 150)
	{
		printf("%0.1f", cost * 0.4463);
	}
	else if (cost <= 400)
	{
		printf("%0.1f", 150.0 * 0.4463 + (cost - 150.0) * 0.4663);
	}
	else
	{
		printf("%0.1f", 150.0 * 0.4463 + 250.0 * 0.4663 + (cost - 400) * 0.5663);
	}
	return 0;
}