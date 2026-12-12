#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <random>
using namespace std;
bool valid(const string& s){
    if(s.size()!=4) return false;
    for(size_t i=0;i<s.size();++i)
        if(s[i]<'a'||s[i]>'z'||s.find(s[i])!=i) return false;
    return true;
}
pair<int,int> score(const string& secret,const string& guess){
    int bulls=0,cows=0;
    for(size_t i=0;i<4;++i){
        if(secret[i]==guess[i]) ++bulls;
        else if(secret.find(guess[i])!=string::npos) ++cows;
    }
    return {bulls,cows};
}
int main(int argc,char** argv){
    string secret="abcdefghijklmnopqrstuvwxyz";
    if(argc==2){
        secret=argv[1];
        if(!valid(secret)){cerr<<"invalid secret\n";return 1;}
    }else{
        random_device rd; mt19937 gen(rd()); shuffle(secret.begin(),secret.end(),gen);
        secret.resize(4);
    }
    string guess;
    while(cin>>guess){
        if(!valid(guess)){cout<<"enter four different lowercase letters\n";continue;}
        auto r=score(secret,guess);
        cout<<r.first<<" bulls, "<<r.second<<" cows\n";
        if(r.first==4) return 0;
    }
}
