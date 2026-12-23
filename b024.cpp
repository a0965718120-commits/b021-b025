#include <iostream>
using namespace std;
int main(){long long x,a,b;if(!(cin>>x))return 0;a=b=x;while(cin>>x){if(x>a)a=x;if(x<b)b=x;}cout<<"max="<<a<<"\nmin="<<b<<'\n';}
