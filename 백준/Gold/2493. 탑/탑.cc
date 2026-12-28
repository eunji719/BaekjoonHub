#include <iostream>
#include <stack>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n; cin>>n;
    // n제곱으로 풀면 쉽겠지만 시간이 안됨..
    stack <pair<int,int>> st;
    int height;
    cin>>height; st.push({height,1});
    cout<<"0 ";

    for(int i=1;i<n;i++){
        
        cin>>height;

        while(!st.empty()&&st.top().first<height){
            st.pop();
        }

        if(st.size()==0) cout<<"0 ";
        else{
            cout<<st.top().second<<" ";
        }

        st.push({height,i+1});
        
    }

    
}