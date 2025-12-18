#include<bits/stdc++.h>
using namespace std;
  double f(double x){
     return (1/(1+x*x));
  }
  double simp_3_8th(double u,double l,int interval){
    double h=(u-l)/interval;
    double ans=f(u)+f(l);
    for(int i=1;i<interval;i++){
        double x=l+i*h;
        double y=f(x);
        if(i%3==0) ans+=2*y;
        else ans+=3*y;
    }
    ans=ans*((3*h)/8.0);
    return ans;
  }
int main(){

     cout<<"enter upper limit:";
     double u,l;
     cin>>u;
     cout<<"enter lower limit:";
     cin>>l;
     int interval;
     cout<<"enter the interval:";
     cin>>interval;

     cout<<"integral of f(x) is at upper limit and lower limit:"<<simp_3_8th(u,l,interval);

}
