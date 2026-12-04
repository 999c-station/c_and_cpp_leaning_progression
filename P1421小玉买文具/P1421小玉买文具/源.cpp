#include"iostream"
using namespace std;
int main()
{
	int yuan = 0, jiao = 0;
	cin >> yuan;
	cin >> jiao;
	int count = 0;
	cout << (yuan * 10 + jiao) / 19;
	return 0;
}