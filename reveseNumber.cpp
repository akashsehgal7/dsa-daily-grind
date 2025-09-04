#include<iostream>
using namespace std;
bool ispalindrom(int num){
    int orignal = num;
    int reversed = 0;
    while (num > 0)
    {
        // digit = num % 10;
        reversed = reversed*10 + num%10;
       num /= 10;
    }
    return orignal == reversed;
    
}
int main(){
    int n;
    cout<<"Enter the value of N :"<<" ";
    cin>>n;
    if(ispalindrom(n))
    cout<<"The reverse value is :"<<" = "<<n<<endl;
    else
    cout<<"The reverse value is not :"<<" = "<<n<<endl;
    return 0;
}