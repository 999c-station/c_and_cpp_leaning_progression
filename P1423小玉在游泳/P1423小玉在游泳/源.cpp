#include"iostream"
using namespace std;
int main()
{
	float s = 0,way=2;
	cin >> s;
	float step = 2;
	int i = 1;
	while (s > way)
	{
		way = way + 0.98*step;
		step *= 0.98;
		i++;
	}
	cout << i;
	return 0;
}