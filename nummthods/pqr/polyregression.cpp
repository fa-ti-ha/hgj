#include <bits/stdc++.h>
using namespace std;

void gaus(vector<vector<double>> &a, vector<double> &res)
{
    int n = a.size();

    // Forward elimination
    for (int i = 0; i < n; i++)
    {
        int piv = i;
        for (int j = i + 1; j < n; j++)
        {
            if (fabs(a[j][i]) > fabs(a[piv][i]))
                piv = j;
        }
        swap(a[i], a[piv]);

        for (int j = i + 1; j < n; j++)
        {
            double r = a[j][i] / a[i][i];
            for (int k = i; k <= n; k++)
            {
                a[j][k] -= r * a[i][k];
            }
        }
    }

    // Back substitution
    res.assign(n, 0);
    for (int i = n - 1; i >= 0; i--)
    {
        res[i] = a[i][n];
        for (int j = i + 1; j < n; j++)
        {
            res[i] -= a[i][j] * res[j];
        }
        res[i] /= a[i][i];
    }
}

int main()
{
    int test;
    cin >> test;

    for (int t = 1; t <= test; t++)
    {
        cout << "Testcase: " << t << endl;

        int d, n;
        cout << "Enter the degree: ";
        cin >> d;

        cout << "Enter the number of data: ";
        cin >> n;

        vector<double> vx(n), vy(n);

        cout << "Enter the data of x: ";
        for (int i = 0; i < n; i++)
            cin >> vx[i];

        cout << "Enter the data of y: ";
        for (int i = 0; i < n; i++)
            cin >> vy[i];

        vector<vector<double>> aug(d + 1, vector<double>(d + 2, 0));

        for (int i = 0; i <= d; i++)
        {
            for (int j = 0; j <= d; j++)
            {
                for (int k = 0; k < n; k++)
                {
                    aug[i][j] += pow(vx[k], i + j);
                }
            }
            for (int k = 0; k < n; k++)
            {
                aug[i][d + 1] += vy[k] * pow(vx[k], i);
            }
        }

        vector<double> res;
        gaus(aug, res);

        cout << "Results (coefficients): ";
        for (auto x : res)
            cout << x << " ";
        cout << endl
             << endl;
    }

    return 0;
}

/*


5

1
4
1 2 3 4
2 4 6 8

2
4
1 2 3 4
1 4 9 16

1
5
0 1 2 3 4
1 3 5 7 9

2
5
0 1 2 3 4
1 2 5 10 17

1
3
1 2 3
2 5 10


-------

5
Testcase: 1
Enter the degree:
1
Enter the number of data: 4
Enter the data of x: 1 2 3 4
Enter the data of y: 2 4 6 8
Results (coefficients): 0 2

Testcase: 2
Enter the degree:
2
Enter the number of data: 4
Enter the data of x: 1 2 3 4
Enter the data of y: 1 4 9 16
Results (coefficients): 0 0 1

Testcase: 3
Enter the degree:
1
Enter the number of data: 5
Enter the data of x: 0 1 2 3 4
Enter the data of y: 1 3 5 7 9
Results (coefficients): 1 2

Testcase: 4
Enter the degree:
2
Enter the number of data: 5
Enter the data of x: 0 1 2 3 4
Enter the data of y: 1 2 5 10 17
Results (coefficients): 1 0 1

Testcase: 5
Enter the degree:
1
Enter the number of data: 3
Enter the data of x: 1 2 3
Enter the data of y: 2 5 10
Results (coefficients): -2.33333 4

*/