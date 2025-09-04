#include<iostream>
using namespace std;
int main(){
    int sum = 0;
    int arr[] = {2,5,8,6,3,1};
    int sz = 6;
    for (int i = 0; i < sz; i++)
    {
      sum = sum + arr[i];
    }
    cout<<"sum & product of an array :"<<sum<<endl;
    return 0;
}