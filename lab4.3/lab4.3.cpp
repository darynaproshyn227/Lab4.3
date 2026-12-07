#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main()
{
	double a, b, c;
	double xp, xk, dx;
	double x, F;
	cout << "Enter a = ";
	cin >> a;
	cout << "Enter b = ";
	cin >> b;
	cout << "Enter c = ";
	cin >> c;
	cout << "Enter X beginning = ";
	cin >> xp;
	cout << "Enter X ending = ";
	cin >> xk;
	cout << "Enter step dX = ";
	cin >> dx;
	if (dx <= 0 || xp > xk)
	{
		cout << "Incorrect input!" << endl;
		return 0;
	}
	cout << fixed << setprecision(3);
	cout << "--------------------------------" << endl;
	cout << "|" << setw(10) << "x"
		<< " |" << setw(15) << "F(x)" << " |" << endl;
	cout << "--------------------------------" << endl;
	x = xp;
	while (x <= xk + dx * 0.000001)
	{
		bool defined = true;
		if (c < 0 && a != 0)
		{
			if (fabs(a - x) > 1e-12)
				F = -a * x * x / (a - x);
			else
				defined = false;
		}
		else if (c > 0 && a == 0)
		{
			if (fabs(c * x) > 1e-12)
				F = (a - x) / (c * x);
			else
				defined = false;
		}
		else
		{
			if (fabs(c) > 1e-12)
				F = x / c;
			else
				defined = false;
		}
		cout << "|" << setw(10) << x << " |";
		if (defined)
			cout << setw(15) << F << " |" << endl;
		else
			cout << setw(15) << "undefined" << " |" << endl;
		x += dx;
	}
	cout << "--------------------------------" << endl;
	return 0;
}