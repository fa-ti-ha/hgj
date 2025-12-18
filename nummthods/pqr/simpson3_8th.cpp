#include <bits/stdc++.h>
using namespace std;

double f(double x)
{
  return 1.0 / (1 + x * x);
}

void printFunction()
{
  cout << "f(x) = 1 / (1 + x^2)" << endl;
}

double simp_3_8th(double u, double l, int interval)
{

  if (interval % 3 != 0)
  {
    interval += (3 - interval % 3);
  }

  double h = (u - l) / interval;
  double ans = f(u) + f(l);

  for (int i = 1; i < interval; i++)
  {
    double x = l + i * h;
    double y = f(x);

    if (i % 3 == 0)
      ans += 2 * y;
    else
      ans += 3 * y;
  }

  ans = ans * (3 * h / 8.0);
  return ans;
}

int main()
{
  int test;
  cin >> test;

  for (int t = 1; t <= test; t++)
  {
    cout << "Testcase: " << t << endl;

    double u, l;
    cout << "Enter upper limit: ";
    cin >> u;

    cout << "Enter lower limit: ";
    cin >> l;

    int interval;
    cout << "Enter the interval: ";
    cin >> interval;

    printFunction();

    double result = simp_3_8th(u, l, interval);
    cout << "Integral of f(x) from " << l << " to " << u
         << " is: " << result << endl
         << endl;
  }

  return 0;
}

/*
5

1
0
3

2
0
6

3
0
9

4
0
12

5
0
15


-------------


Testcase: 1
Enter upper limit: 1
Enter lower limit: 0
Enter the interval: 3
f(x) = 1 / (1 + x^2)
Integral of f(x) from 0 to 1 is: 0.785398


Testcase: 2
Enter upper limit: 2
Enter lower limit: 0
Enter the interval: 6
f(x) = 1 / (1 + x^2)
Integral of f(x) from 0 to 2 is: 1.10715


Testcase: 3
Enter upper limit: 3
Enter lower limit: 0
Enter the interval: 9
f(x) = 1 / (1 + x^2)
Integral of f(x) from 0 to 3 is: 1.24905


Testcase: 4
Enter upper limit: 4
Enter lower limit: 0
Enter the interval: 12
f(x) = 1 / (1 + x^2)
Integral of f(x) from 0 to 4 is: 1.32582


Testcase: 5
Enter upper limit: 5
Enter lower limit: 0
Enter the interval: 15
f(x) = 1 / (1 + x^2)
Integral of f(x) from 0 to 5 is: 1.3734


*/