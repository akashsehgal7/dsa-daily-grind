#include<iostream>
using namespace std;
int reverseInteger(int num){
    int rev=0 , rem;
    while (num!=0)
    {
          rem = num%10;
          rev = rev *10 + rem;
        num /= 10;
    }
    return rev;
   
}
int main(){
    int num;
    cout<<"Enter a number what it will reverse:"<<endl;
    cin>>num;
    cout<<reverseInteger(num);
    return 0;
}