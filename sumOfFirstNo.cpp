#include<iostream>
using namespace std;
void fun(int i , int sum){
    if (i < 1)
    {
        cout<<"Sum :"<<sum;
        return ;
    }
    fun(i-1 , sum+i);
}
int main(){
    int n;
    cout<<"Enter the value of N :"<<endl;
    cin>>n;
    fun(n,0);
    
    return 0;    
}