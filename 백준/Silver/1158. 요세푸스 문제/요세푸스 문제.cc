#include <iostream>
using namespace std;
#include <list>

int main(){
    int n,k;
    cin>>n>>k;

    list<int> li;
    for(int i=0;i<n;i++){
        li.push_back(i+1);
    }

    list<int>::iterator it=li.begin();

    cout<<"<";

    while(1){
        if(li.size()==1) {
            cout<<li.front()<<">";
            break;
        }

        for(int i=0;i<k-1;i++){
            if(*it!=li.back()) it++;
            else it=li.begin();
        }

        cout<<*it<<", ";
        it=li.erase(it);
        if(it==li.end()) it=li.begin();
    }
    

}