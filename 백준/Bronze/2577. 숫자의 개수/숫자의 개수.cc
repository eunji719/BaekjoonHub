#include <iostream>
using namespace std;

int main(){
    int a,b,c;
    cin>>a>>b>>c;
    int result=a*b*c;
    int p[10]={0};

    while(result>0){
        int s=result%10;
        result/=10;
        p[s]++;
    }

    for(int i=0;i<10;i++){
        cout<<p[i]<<"\n";
    }

}
