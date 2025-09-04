#include<iostream>
using namespace std;
int main(){
    int n,i=1,sum=0;
    cout<<"Enter the value of n :";
    cin>>n;
    while(i<=n){
        if(i%2==0){
       sum+=i;
    //  cout<<i<<endl;
        }
     i++;
    }
    cout<<sum;
    return 0;
} 