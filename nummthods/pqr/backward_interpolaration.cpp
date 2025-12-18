#include <bits/stdc++.h>
using namespace std;

double fact(int n)
{
    double f = 1;
    for (int i = 2; i <= n; i++)
        f *= i;
    return f;
}

double backwardInterpolation(vector<double> &x, vector<double> &y, double val)
{
    int n = x.size();
    double h = x[1] - x[0];
    vector<vector<double>> table(n, vector<double>(n, 0));

    for (int i = 0; i < n; i++)
        table[i][0] = y[i];
    for (int j = 1; j < n; j++)
    {
        for (int i = n - 1; i >= j; i--)
        {
            table[i][j] = table[i][j - 1] - table[i - 1][j - 1];
        }
    }

    cout << "Backward Difference Table:" << endl;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << table[i][j] << "\t";
        }
        cout << endl;
    }

    double u = (val - x[n - 1]) / h;
    double result = y[n - 1];
    for (int i = 1; i < n; i++)
    {
        double term = table[n - 1][i];
        for (int j = 0; j < i; j++)
            term *= (u + j);
        result += term / fact(i);
    }
    return result;
}

int main()
{
    int t;
    cin >> t;
    for (int test = 1; test <= t; test++)
    {
        cout << "Testcase: " << test << endl;
        int n;
        cin >> n;
        vector<double> x(n), y(n);

        cout << "Enter the no. of data: " << n << endl;
        cout << "Enter the value of x: ";
        for (int i = 0; i < n; i++)
            cin >> x[i];
        cout << endl;
        cout << "Enter the value of y: ";
        for (int i = 0; i < n; i++)
            cin >> y[i];
        cout << endl;

        double xx;
        cout << "Enter the value to interpolate: ";
        cin >> xx;

        double ans = backwardInterpolation(x, y, xx);
        cout << "The value of y at x = " << xx << " is: " << ans << endl
             << endl;
    }
    return 0;
}

/*

5
5
1 2 3 4 5
1 4 9 16 25
3.5
4
2 4 6 8
5 9 15 23
7
3
0 1 2
1 2 5
1.5
4
1 2 3 4
2 4 8 16
3.2
5
0 1 2 3 4
1 3 7 13 21
2.5


----------------



Testcase: 1
Backward Difference Table:
1
4    3
9    5    1
16   7    2    0
25   9    2    0    0
The value of y at x = 3.5 is: 12.25

Testcase: 2
Backward Difference Table:
5
9    4
15   6    1
23   8    2    0
The value of y at x = 7 is: 19

Testcase: 3
Backward Difference Table:
1
2    1
5    3    1
The value of y at x = 1.5 is: 3.625

Testcase: 4
Backward Difference Table:
2
4    2
8    4    0
16   8    0    0
The value of y at x = 3.2 is: 10.24

Testcase: 5
Backward Difference Table:
1
3    2
7    4    1
13   6    2    0
21   8    2    0    0
The value of y at x = 2.5 is: 10.25



*/