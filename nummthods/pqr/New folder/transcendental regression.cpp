//transcendental regression
//y=p*z^q*ln(z)
#include<bits/stdc++.h>
using namespace std;
int main(){
 int n;
 cout<<"Enter the no. of data :";
 cin>>n;
 vector<double>ax(n),ay(n);
 cout<<"Enter the value of z :";
 for(int i=0;i<n;i++){ cin>>ax[i];
 }
  cout<<"Enter the value of y :";
 for(int i=0;i<n;i++) cin>>ay[i];
 double sx=0,sy=0,sxy=0,sxx=0;
 for(int i=0;i<n;i++){
    double t1=log(ax[i]);
    sx+=t1;
    double t2= log(ay[i]/t1);
    sy+=t2;
    sxy+=t1*t2;
    sxx+=t1*t1;
 }
 double q=(n*sxy-sx*sy)/(n*sxx-(sx*sx));
  double p=(sy-q*sx)/n;
  p=exp(p);
  cout<<"the value of y at z=0 is :"<<p*pow(10,q)*log(10)<<endl;
  cout<<"The equation is y = "<<p<<" Z^"<<q<<" log(z)"<<endl;
return 0;
}
