#include <bits/stdc++.h>
using namespace std;
int main(){string s; while(getline(cin,s)){stringstream ss(s); int m; if(!(ss>>m)) continue; vector<double>a; double x; while(ss>>x)a.push_back(x); sort(a.begin(),a.end()); if(m)reverse(a.begin(),a.end()); for(size_t i=0;i<a.size();i++){if(i)cout<<' ';cout<<fixed<<setprecision(2)<<a[i];}cout<<'\n';}}
