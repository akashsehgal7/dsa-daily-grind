#include<iostream>
using namespace std;
void reverseArray(int arr[],int size){
    int start = 0 , end = size-1;
    while (start < end)
    {
       swap(arr[start],arr[end]);
       start++;
       end--;
    }
    
}
int main(){

    // 2 pointer approach
    int arr[89];
    int size;
    cout<<"Enter the vlaue size of an array:"<<endl;
    cin>>size;
    cout<<"Enter the value of array:"<<endl;
    for (int i = 0; i < size; i++)
    {
      cin>>arr[i];
    }
    reverseArray(arr,size);

    cout<<"After swiping the actual array :"<<endl;
    for (int i = 0; i < size; i++)
    {
       cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
    
}