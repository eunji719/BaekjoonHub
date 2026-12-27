#include <iostream>
#include <list>
using namespace std;

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string str; cin>>str;
    int x; cin>>x;

    list<char> li;
    for(char c:str) li.push_back(c);
    
    list<char>::iterator cursor=li.end(); 

    while(x--){
        char cmd; cin>>cmd;
        if(cmd=='L'){
            if(li.begin()!=cursor) cursor--;
        }else if(cmd=='D'){
            if(li.end()!=cursor) cursor++;
        }else if(cmd=='B'){
            if(li.begin()!=cursor){
                cursor--;
                cursor=li.erase(cursor); //지운 원소에 다음 위치
            }
        }else if(cmd=='P'){
            char ch; cin>>ch;
            li.insert(cursor,ch);

        }
    }

    for(auto c:li) cout<<c;
}