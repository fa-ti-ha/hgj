#include <bits/stdc++.h>
using namespace std;

double f(double x, double y)
{
  return (x - y) / 2.0;
}

int main()
{
  double x0, y0;
  cout << "Enter x0 and y0: ";
  cin >> x0 >> y0;

  double h;
  cout << "Enter step size h: ";
  cin >> h;

  double xn;
  cout << "Enter xn: ";
  cin >> xn;

  int n = round((xn - x0) / h); // number of steps
  double yn;

  cout << fixed << setprecision(6);
  cout << "x0            y0            yn" << endl;

  for (int i = 1; i <= n; i++)
  {
    double k1 = h * f(x0, y0);
    double k2 = h * f(x0 + h / 2.0, y0 + k1 / 2.0);
    double k3 = h * f(x0 + h / 2.0, y0 + k2 / 2.0);
    double k4 = h * f(x0 + h, y0 + k3);
    double k = (k1 + 2 * k2 + 2 * k3 + k4) / 6.0;
    yn = y0 + k;

    cout << x0 << "      " << y0 << "      " << yn << endl;

    y0 = yn;
    x0 += h;
  }

  cout <<endl<< "Value of y(" << xn << ") = " << yn << endl;
  return 0;
}
