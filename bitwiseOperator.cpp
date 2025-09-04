#include<iostream>
using namespace std;
int isPowerOfTwo(int num){
    if(num<=0)
    return false;
    return (num & (num-1))==0;
}
int main(){
    int num;
    cout<<"Enter a number for checking that the number is power of two or not :"<<endl;
    cin>>num;
    if (isPowerOfTwo(num))
    {
       cout<<num<< " is a power of 2"<<endl;
    }
    else
    cout<<num<< " is not a power of 2"<<endl;
    return 0;
}