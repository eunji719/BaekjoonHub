#include <iostream>
using namespace std;

int main(){
    int num;
    cin>>num;
    int arr[10]={0};

    while(num>0){
        int digit=num%10;
        num/=10;
        if(digit==6&&arr[6]>arr[9]){
            arr[9]++;
        }
        else if(digit==9&&arr[9]>arr[6]){
            arr[6]++;
        }
        else arr[digit]++;

    }

    int max=0;
    for(int i=0;i<10;i++){
        if(max<arr[i])max=arr[i];
    }
    cout<<max;
}