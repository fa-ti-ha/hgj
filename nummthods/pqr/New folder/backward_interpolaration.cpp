#include <bits/stdc++.h>
using namespace std;
double error(vector<double> &x, vector<double> &y, double val)
{
    int n = x.size();
    vector<vector<double>> dif(n, vector<double>(n));
    for (int i = 0; i < n; i++)
        dif[i][0] = y[i];
    for (int j = 1; j < n; j++)
    {
        for (int i = 0; i < n - j; i++)
        {
            dif[i][j] = (dif[i + 1][j - 1] - dif[i][j - 1]) / (x[i + j] - x[i]);
        }
    }
    double del = 1.0;
    for (int i = 1; i < n; i++)
    {
        del = del * (val - x[i - 1]);
    }
    double e = dif[0][n - 1] * del;
    return e;
}
int main()
{
    // cout << "ok" << endl;
    //  cout<<"enter the no of data:"<<endl;
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    int t;
    cin >> t;
    for (int test = 1; test <= t; test++)
    {

        cout << "Test case : " << test << endl;
        int n;
        cin >> n;
        vector<double> x(n), y(n);
        // cout<<"enter the data in format x and y"<<endl;
        for (int i = 0; i < n; i++)
        {
            cin >> x[i] >> y[i];
        }
        vector<vector<double>> dif(n, vector<double>(n, 0));
        for (int i = 0; i < n; i++)
            dif[i][0] = y[i];
        for (int j = 1; j < n; j++)
        {
            for (int i = n - 1; i >= j; i--)
            {
                dif[i][j] = dif[i][j - 1] - dif[i - 1][j - 1];
            }
        }
        // cout<<"enter the x value:"<<endl;
        int xx;
        cin >> xx;
        double res = y[n - 1], fact = 1.0;
        double h = x[n - 1] - x[n - 2];
        double v = (xx - x[n - 1]) / h;
        double temp = 1;
        for (int i = 1; i < n; i++)
        {
            temp = temp * (v + i - 1);
            res += (temp * dif[n - 1][i]) / fact;
            fact = fact * (i + 1);
        }

        cout << "answer is:" << res << endl;
        // cout<<"enter another range for x y:";
        double nx, ny;
        cin >> nx >> ny;
        x.push_back(nx);
        y.push_back(ny);
        cout << "error is :";
        double e = error(x, y, xx);
        cout << fabs(e) << "%" << endl
             << endl
             << endl;
    }
    return 0;
}
/*


5


4

1 1
2 8
3 27
4 64


5
5 125
4
0 1
1 2
2 5
3 10


4
4 17
4
1 2
2 4
3 6
4 8
5
5 10
4
2 4
4 16
6 36
8 64
10
10 100
4
1 1
2 4
3 9
4 16
6
6 36



Test case : 1
answer is:125
error is :0%


Test case : 2
answer is:17
error is :0%


Test case : 3
answer is:10
error is :0%


Test case : 4
answer is:100
error is :0%


Test case : 5
answer is:36
error is :0%


*/