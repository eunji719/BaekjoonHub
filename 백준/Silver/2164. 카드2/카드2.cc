#include <iostream>
#include <queue>
using namespace std;

int main(){
    int n; cin>>n;
    queue<int>q;
    for(int i=1;i<=n;i++) q.push(i);

    while(q.size()!=1){

        q.pop();
        if(q.size()==1) break;

        int trash=q.front();
        q.pop();
        q.push(trash);

    }
    cout<<q.front();
}