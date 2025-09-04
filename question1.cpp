#include<iostream>
using namespace std;
int main(){
    int n,result=1;
    cout<<"Enter the value of n:";
    cin>>n;
    if(n<0){
        cout<<"Can't find the factorial of negetive numbers:";
    }
    else if (n==0 || n==1)
    {
      result=1;
    }
    else{
        for(int i=2;i<=n;i++){
            result*=i;
        }
    }
    cout<<"Factorial of n is :"<<result<<endl;
}