#include <iostream>
#include <string>
using namespace std;
int main(){int q,x;string s="1",op;cin>>q;while(q--){cin>>op;if(op=="LS"){if(s!="0")s+='0';}else if(op=="RS"){if(s.size()>1)s.pop_back();else s="0";}else if(op=="Rp"){cin>>x;s.back()='0'+x;}}cout<<s<<'\n';}
