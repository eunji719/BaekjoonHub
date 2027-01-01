#include <iostream>
#include <stack>
using namespace std;

int main(){
    string str;
    cin>>str;

    stack<char>st;

    int cnt=0;

    for(int i=0;i<str.size();i++){
        if(str[i]=='('){
            st.push(str[i]);
        }
        else if(str[i]==')'){ //')'
            st.pop();
            if(str[i-1]=='('){ //레이저
                cnt+=st.size();
            }
            else{
                cnt++;
            }
        }
    }
    cout<<cnt;
}