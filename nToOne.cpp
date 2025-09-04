#include<iostream>
using namespace std;
void f(int i,int n){
    if (i < 1)
    {
        return ;
    }
    cout<<i<<endl;
    f(i-1,n);
    
}
int main(){
    int n;
    cout<<"Enter the value of N :"<<endl;
    cin>>n;
    f(n,n);
    //f(n,1);
}