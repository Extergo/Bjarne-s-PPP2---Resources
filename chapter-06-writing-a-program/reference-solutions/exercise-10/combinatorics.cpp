#include <iostream>
#include <string>
#include <stdexcept>
#include <limits>
using namespace std;
using U=unsigned long long;
U mul(U a,U b){if(b && a>numeric_limits<U>::max()/b)throw runtime_error("result too large");return a*b;}
U gcd(U a,U b){while(b){U t=a%b;a=b;b=t;}return a;}
U permutations(U n,U k){
    U r=1; for(U i=0;i<k;++i) r=mul(r,n-i);return r;
}
U combinations(U n,U k){
    if(k>n-k) k=n-k;
    U r=1;
    for(U i=1;i<=k;++i){
        U a=n-k+i,b=i;
        U d=gcd(a,b);a/=d;b/=d;
        d=gcd(r,b);r/=d;b/=d;
        if(b!=1)throw logic_error("noninteger intermediate");
        r=mul(r,a);
    }
    return r;
}
int main(){
    try{
        long long n,k; string mode;
        cout<<"Enter n and k: ";
        if(!(cin>>n>>k)||n<0||k<0||k>n)throw runtime_error("require whole numbers 0 <= k <= n");
        cout<<"Permutation (p) or combination (c): ";
        if(!(cin>>mode)||(mode!="p"&&mode!="c"))throw runtime_error("choose p or c");
        U result=mode=="p"?permutations(n,k):combinations(n,k);
        cout<<result<<'\n';
    }catch(const exception& e){cerr<<"error: "<<e.what()<<'\n';return 1;}
}
