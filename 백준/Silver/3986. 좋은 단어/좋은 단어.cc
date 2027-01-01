#include <iostream>
#include <stack>
using namespace std;

int main(){
    int n; cin>>n;
    int cnt=0;
    while(n--){
        string word;
        cin>>word;
        stack<char> st;
        for(auto w:word){
            if(st.empty()) st.push(w);
            else if(st.top()==w) st.pop();
            else st.push(w);
        }
        if(st.empty()) cnt++;
    }
    cout<<cnt;
}