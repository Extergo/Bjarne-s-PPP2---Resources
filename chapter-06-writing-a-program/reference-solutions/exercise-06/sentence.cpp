#include <iostream>
#include <string>
#include <vector>
#include <sstream>
using namespace std;
bool noun(const string& s){return s=="birds" || s=="fish" || s=="C++";}
bool verb(const string& s){return s=="fly" || s=="swim" || s=="rules";}
bool is_conjunction(const string& s){return s=="and" || s=="or" || s=="but";}
bool check(const vector<string>& words){
    if(words.empty() || words.back()!=".") return false;
    size_t i=0,n=words.size()-1;
    auto clause=[&]() {
        if(i<n && (words[i]=="the" || (i==0 && words[i]=="The"))) ++i;
        if(i>=n || !noun(words[i++])) return false;
        if(i>=n || !verb(words[i++])) return false;
        return true;
    };
    if(!clause()) return false;
    while(i<n){if(!is_conjunction(words[i++]) || !clause())return false;}
    return true;
}
int main(){
    // One submitted line per sentence. Read words with >> on the line stream.
    // The line boundary allows a missing terminator to be reported reliably.
    string line;
    while(getline(cin,line)){
        istringstream input(line); vector<string> words; string word;
        while(input>>word) words.push_back(word);
        cout<<(check(words)?"OK":"not OK")<<'\n';
    }
}

