#include"iostream"
using namespace std;
void test(int& x, int& y)
{
	x++, y++;
	return ;
}
int main()
{
	int i, j;
	cin >> i >> j;
	test(i, j);
	cout << i << j;
	return 0;
}