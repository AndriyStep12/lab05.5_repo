#include <iostream>
#include <cmath>

using namespace std;

double f(int n, int &depth)
{
	if (n == 0)
		return 0;
	else
	{
		depth++;
		return n % 10 + f(n / 10, depth);
	}
}

int main()
{
	int n;
	int depth = 0;
	cout << "n = "; cin >> n;

	cout << "f(n) = " << f(n, depth) << endl;
	cout << "depth(n) = " << depth << endl;

	return 0;
}