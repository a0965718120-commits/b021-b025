#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main(){long double r,m;int n;while(cin>>r>>n>>m){long double t=0;for(int i=0;i<n;i++)t=(t+m)*(1+r/100);cout<<fixed<<setprecision(0)<<floor(t)<<'\n';}}
