#include <iostream>
#include <string>
#include <vector>
#include <stdexcept>
using namespace std;
class Name_value {
public:
    string name;
    int value;
};
int main(){
    vector<Name_value> data;
    string name; int value;
    while(cin>>name){
        if(!(cin>>value)){cerr<<"invalid score\n";return 1;}
        if(name=="NoName" && value==0) break;
        for(const auto& item:data)
            if(item.name==name){cerr<<"duplicate name\n";return 1;}
        data.push_back({name,value});
    }
    if(!cin && !cin.eof()){cerr<<"invalid input\n";return 1;}
    for(const auto& item:data) cout<<'('<<item.name<<','<<item.value<<")\n";
}
