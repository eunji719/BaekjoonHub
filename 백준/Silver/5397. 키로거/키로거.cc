#include <iostream>
using namespace std;
#include <list>

int main(){
    int n; cin>>n;

    string str;
    while(n--){
        list <char>li;
        list<char>new_li;
        cin>>str;
        for(auto ch:str) li.push_back(ch);
        list <char>::iterator cursor=new_li.end();

        for(auto c:li){
            if(c=='<'){
                if(cursor!=new_li.begin()) cursor--;
            }
            else if(c=='>'){
                if(cursor!=new_li.end()) cursor++;
            }
            else if(c=='-'){
                if(cursor!=new_li.begin()){
                    cursor--;
                    cursor=new_li.erase(cursor);
                }
            }
            else{
                new_li.insert(cursor,c);
            }
        }

        for(auto c:new_li) cout<<c;
        cout<<"\n";
    }

}


