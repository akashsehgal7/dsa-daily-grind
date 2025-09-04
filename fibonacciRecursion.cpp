#include<iostream>
using namespace std;
int fibonacci(int num){
    if(num <= 1) return num;
   // return fibonacci(num-1) + fibonacci(num-2);
   int last = fibonacci(num - 1);
   int slast = fibonacci(num - 2);
   return last + slast;
}
int main(){
    int n;
    cout<<"Enter the value of N :"<<" ";
    cin>>n;
    // int fib = fibonacci(n);
   // cout<<"The fibonacci of N :"<<" = "<<fib<<endl;
   cout<<fibonacci(n);
   return 0;

}