// Q . Claculate nCr binomial cofficient for n & r 

#include<iostream>
using namespace std;
int fact(int n){
    int fact =1;
    for (int  i = 0; i < n; i++)
    {
       fact*=n;
    }
    return fact; 
}
int ncr(int n , int r){
    int fact_n = fact(n);
    int fact_r = fact(r);
    int fact_nmr = fact(n-r);
    int ncr = n/(fact_r);
}
int main(){
    int n=8 ,c=2;
    
}