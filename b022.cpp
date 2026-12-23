#include <iostream>
#include <string>
using namespace std;
string d[]={"零","壹","貳","參","肆","伍","陸","柒","捌","玖"};
string part(int n){string u[]={"","拾","佰","仟"},s;bool z=false;for(int i=3,p=1000;i>=0;i--,p/=10){int x=n/p%10;if(!x){if(!s.empty())z=true;}else{if(z)s+=d[0];s+=d[x]+u[i];z=false;}}return s;}
int main(){int n;while(cin>>n){string s;int a=n/100000000,b=n/10000%10000,c=n%10000;if(a)s+=part(a)+"億";if(b)s+=part(b)+"萬";if(c){if(a&&!b)s+="零";s+=part(c);}cout<<(s.empty()?d[0]:s)<<'\n';}}
