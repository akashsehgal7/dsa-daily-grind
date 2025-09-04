#include<iostream>
using namespace std;
int  factorialN(int n){
    int fact = 1 ;
    for(int i=1;i<=n;i++){
        fact*=i;
    }
   // cout<<fact<<endl;
    return fact;
}
int main(){
    cout<<factorialN(4)<<endl;
    cout<<factorialN(5)<<endl;
    return 0;
}