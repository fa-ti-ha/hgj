// Linear regression
// y = a + bx

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int test;
    cin >> test;

    for (int t = 1; t <= test; t++)
    {
        cout << "Testcase: " << t << endl;

        int n;
        cout << "Enter the no. of data: ";
        cin >> n;

        vector<double> ax(n), ay(n);

        cout << "Enter the value of x: ";
        for (int i = 0; i < n; i++)
            cin >> ax[i];

        cout << "Enter the value of y: ";
        for (int i = 0; i < n; i++)
            cin >> ay[i];

        double sx = 0, sy = 0, sxy = 0, sxx = 0;
        for (int i = 0; i < n; i++)
        {
            sx += ax[i];
            sy += ay[i];
            sxy += ax[i] * ay[i];
            sxx += ax[i] * ax[i];
        }

        double b = (n * sxy - sx * sy) / (n * sxx - (sx * sx));
        double a = (sy - b * sx) / n;

        cout << "The value of y at x = 5 is: " << (a + b * 5) << endl;
        cout << "The equation is y = " << a << " + " << b << " * X" << endl
             << endl;
    }

    return 0;
}

/*


5

4
1 2 3 4
2 4 6 8

5
0 1 2 3 4
1 3 5 7 9

4
1 2 3 4
1 4 9 16

3
1 2 3
2 5 10

5
2 4 6 8 10
5 9 13 17 21


----------

Testcase: 1
Enter the no. of data: 4
Enter the value of x: 1 2 3 4
Enter the value of y: 2 4 6 8
The value of y at x = 5 is: 10
The equation is y = 0 + 2 * X


Testcase: 2
Enter the no. of data: 5
Enter the value of x: 0 1 2 3 4
Enter the value of y: 1 3 5 7 9
The value of y at x = 5 is: 11
The equation is y = 1 + 2 * X


Testcase: 3
Enter the no. of data: 4
Enter the value of x: 1 2 3 4
Enter the value of y: 1 4 9 16
The value of y at x = 5 is: 20
The equation is y = -5 + 5 * X


Testcase: 4
Enter the no. of data: 3
Enter the value of x: 1 2 3
Enter the value of y: 2 5 10
The value of y at x = 5 is: 17.6667
The equation is y = -2.33333 + 4 * X


Testcase: 5
Enter the no. of data: 5
Enter the value of x: 2 4 6 8 10
Enter the value of y: 5 9 13 17 21
The value of y at x = 5 is: 11
The equation is y = 1 + 2 * X


*/