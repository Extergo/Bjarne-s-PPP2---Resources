#include <iostream>
#include <string>
using namespace std;
int main(){
    string s; if(!(cin>>s) || s.empty() || s.size()>4){cerr<<"one to four digits required\n";return 1;}
    int value=0;
    for(char ch:s){
        if(ch<'0'||ch>'9'){cerr<<"digits only\n";return 1;}
        value=value*10+(ch-'0');
    }
    const char* places[]={"one","ten","hundred","thousand"};
    cout<<value<<" is ";
    for(size_t i=0;i<s.size();++i){
        if(i) cout<<(" and ");
        int digit=s[i]-'0';
        cout<<digit<<' '<<places[s.size()-i-1]<<(digit==1?"":"s");
    }
    cout<<'\n';
}

