#include <bits/stdc++.h>
using namespace std;

double f(double x, double y)
{
  return (x - y) / 2.0;
}

int main()
{
  int test;
  cin >> test;

  for (int t = 1; t <= test; t++)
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
    cout << "Testcase : " << t << endl;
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

    cout << endl
         << "Value of y(" << xn << ") = " << yn << endl;
  }
  return 0;
}
/*

5

0 1
0.2
1

1 2
0.1
1.5

0 0
0.5
2

1 1
0.25
2

2 0
0.5
3





////



Testcase : 1
x0            y0            yn
0      1      0.918733
0.2      0.918733      0.852134
0.4      0.852134      0.797052
0.6      0.797052      0.751606
0.8      0.751606      0.713494

Value of y(1) = 0.713494


Testcase : 2
x0            y0            yn
1      2      1.918750
1.1      1.918750      1.843593
1.2      1.843593      1.775841
1.3      1.775841      1.714975
1.4      1.714975      1.660513
1.5      1.660513      1.611995

Value of y(1.5) = 1.611995


Testcase : 3
x0            y0            yn
0      0      0.125000
0.5      0.125000      0.343750
1.0      0.343750      0.609375
1.5      0.609375      0.902344

Value of y(2) = 0.902344


Testcase : 4
x0            y0            yn
1      1      1.062500
1.25      1.062500      1.127441
1.5      1.127441      1.195312
1.75      1.195312      1.265869
2      1.265869      1.338867

Value of y(2) = 1.338867


Testcase : 5
x0            y0            yn
2      0      0.875000
2.5      0.875000      1.468750
3      1.468750      2.003906

Value of y(3) = 2.003906


*/