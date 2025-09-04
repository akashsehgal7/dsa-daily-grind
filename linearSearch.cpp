#include<iostream>
using namespace std;
int linearSearch(int arr[],int size,int target){
    for (int i = 0; i < size; i++)
    {
       if (arr[i]==target)
       {
       return i;
       }
       
    }
    return -1;
    
}
int main(){
    int arr[89];
    int size;
    cout<<"Enter the vlaue size of an array:"<<endl;
    cin>>size;
    cout<<"Enter the value of array:"<<endl;
    for (int i = 0; i < size; i++)
    {
      cin>>arr[i];
    }
    int target;
    cout<<"Enter the value of target element that you want to search:"<<endl;
    cin>>target;
    cout<<linearSearch(arr,size,target)<<endl;
    return 0;
    
}