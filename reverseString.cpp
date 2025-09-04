#include<iostream>
using namespace std;
bool reverse(int i ,string &s){
    int n = s.size();
    if(i >= n/2) return true;
    if (s[i] != s[n-i-1]) 
    {
       return false;
    }
    reverse(i+1,s);
    
}
int main(){
    string st;
   // int orignal = st;
    cout<<"Enter the value of N :"<<" ";
    cin>>st;
    cout<<reverse(0 , st)<<endl;
    return 0;
}