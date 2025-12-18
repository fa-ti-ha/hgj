#include<bits/stdc++.h>
using namespace std;
void print(vector<double>&coeff){
  int n=coeff.size();
  int pow=n-1;
  bool m=true;
  for(int i=n-1;i>=0;i--){
    if(coeff[i]==0){
            pow--;
            continue;
    }
    if(i==0){
        if(coeff[i]<0)cout<<coeff[i]<<"=0";
        else cout<<"+"<<coeff[i]<<"=0";

    }
    else{
            if(m){
              cout<<coeff[i]<<"X^"<<pow;
              m=false;
            }
            else{
                if(coeff[i]>0){
                    cout<<"+"<<coeff[i]<<"X^"<<pow;
                }
                else cout<<coeff[i]<<"X^"<<pow;
            }

          pow--;

    }
  }
  cout<<endl;
}
  double f(double x,vector<double>&coeff){
      double val=0;
      int n=coeff.size();
      double p=n-1;
        for(int i=n-1;i>=0;i--){
            val+=coeff[i]*pow(x,p);
            p--;

        }
  return val;
  }
  double simp1_3rd(double u,double l,int interval,vector<double>&coeff){
    double h=(u-l)/interval;
    double ans=f(u,coeff)+f(l,coeff);
    for(int i=1;i<interval;i++){
        double x=l+i*h;
        double y=f(x,coeff);
        if(i%2==0) ans+=2*y;
        else ans+=4*y;
    }
    ans=ans*(h/3.0);
    return ans;
  }
int main(){
     int n;
     cout<<"enter the degree:";
     cin>>n;
     cout<<"enter equation coefficient:";
     vector<double>coeff(n+1);
     for(int i=0;i<=n;i++)cin>>coeff[i];
     reverse(coeff.begin(),coeff.end());
     cout<<"enter upper limit:";
     double u,l;
     cin>>u;
     cout<<"enter lower limit:";
     cin>>l;
     int interval;
     cout<<"enter the interval:";
     cin>>interval;
    cout<<"enter the value of p:";
    double p;
    cin>>p;
     print(coeff);
     cout<<"integral of f(x) is at upper limit and lower limit:"<<simp1_3rd(u,l,interval,coeff);

}
