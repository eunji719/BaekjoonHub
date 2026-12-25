#include <iostream>
using namespace std;

int main(){
    int n,sum;
    cin>>n;

    int num[100000]={0};
    for(int i=0;i<n;i++){
        cin>>num[i];
    }
    cin>>sum;

    int ar[1000001]={0};
    for(int i=0;i<n;i++){
        int sub= sum-num[i];
        if(sub>0&&sub<=1000000) ar[sub]++;
    }

    int result=0;
    for(int i=0;i<n;i++){
        if(ar[num[i]]==1) result++;
    }
    cout<<result/2;
}