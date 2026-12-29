#include <iostream>
#include <deque>
using namespace std;

int main(){
    int n,m; cin>>n>>m;
    deque<int>dq;
    for(int i=1;i<=n;i++) dq.push_back(i);
    int cnt=0;
    
    for(int i=0;i<m;i++){

        int k; cin>>k;
        int pos;

        for(int j=0;j<dq.size();j++){
            if(k==dq[j]) pos=j;
        }

        while(dq.front()!=k){
            if(dq.size()/2>=pos){
                int f=dq.front();
                dq.pop_front();
                dq.push_back(f);
                cnt++;
            }
            else{
                int b=dq.back();
                dq.pop_back();
                dq.push_front(b);
                cnt++;
            }
        }
        dq.pop_front();
    }
    cout<<cnt;

}