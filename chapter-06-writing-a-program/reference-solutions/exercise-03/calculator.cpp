#include <iostream>
#include <stdexcept>
#include <cmath>
#include <limits>
#include <string>
using namespace std;
struct Token { char kind; double value; };
void error(const string& s){ throw runtime_error(s); }
class Token_stream {
public:
    Token get();
    void putback(Token t);
private:
    bool full=false;
    Token buffer{'?',0};
};
Token_stream ts;
void Token_stream::putback(Token t){
    if(full) error("putback into full buffer");
    buffer=t; full=true;
}
Token Token_stream::get(){
    if(full){full=false;return buffer;}
    char ch;
    if(!(cin>>ch)){ if(cin.eof()) return {'\0',0}; error("input failed"); }
    switch(ch){
        case '=': case 'x': case '+': case '-': case '*': case '/':
        case '(': case ')': case '{': case '}': case '!':
            return {ch,0};
        default:
            if((ch>='0' && ch<='9') || ch=='.'){
                cin.putback(ch);
                double v;
                if(!(cin>>v)) error("invalid number");
                return {'8',v};
            }
            error("bad token");
            return {'?',0};
    }
}
double expression();
double primary(){
    Token t=ts.get();
    if(t.kind=='(' || t.kind=='{'){
        const char close=t.kind=='('?')':'}';
        const double v=expression();
        if(ts.get().kind!=close) error(string("expected ")+close);
        return v;
    }
    if(t.kind=='8') return t.value;
    error("primary expected");
    return 0;
}

double factorial(){
    double x=primary();
    while(true){
        Token t=ts.get();
        if(t.kind!='!'){ts.putback(t);return x;}
        if(!isfinite(x) || x<0 || floor(x)!=x || x>170) error("factorial needs a whole number from 0 to 170");
        double product=1;
        for(int i=2;i<=static_cast<int>(x);++i) product*=i;
        x=product;
    }
}

double term(){
    double left=factorial();
    while(true){
        Token t=ts.get();
        switch(t.kind){
            case '*': left*=factorial(); break;
            case '/': {
                double d=factorial();
                if(d==0) error("divide by zero");
                left/=d; break;
            }
            default: ts.putback(t);return left;
        }
    }
}
double expression(){
    double left=term();
    while(true){
        Token t=ts.get();
        switch(t.kind){
            case '+': left+=term(); break;
            case '-': left-=term(); break;
            default: ts.putback(t); return left;
        }
    }
}
int main(){
    try{
        while(true){
            Token t=ts.get();
            if(t.kind=='x' || t.kind=='\0') return 0;
            if(t.kind=='=') continue;
            ts.putback(t);
            double val=expression();
            t=ts.get();
            if(t.kind!='=') error("expected = after expression");
            cout<<"="<<val<<'\n';
        }
    }catch(const exception& e){cerr<<"error: "<<e.what()<<'\n';return 1;}
}
