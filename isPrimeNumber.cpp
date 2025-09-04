#include<iostream>
using namespace std;
int main(){
    int n=9;
    bool isPrime = true;
    //cout<<"Enter a number:\n";
    //cin>>n;
  //  for(int i=2;i<=n-1;i++)
      for (int i=2;i*i<=n;i++){
        if(n%i==0){// Non prime
            isPrime = false;
            break;
        } 
    }
    if (isPrime==true)
    {
       cout<<"prime number\n";
    }
    else{
        cout<<"non prime number\n";
    }
    
    return 0;
}