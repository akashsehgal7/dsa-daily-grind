#include<iostream>
using namespace std;
// Function to reverse the array
void reverseAnArray(int arr[], int n ,int i) {
    if (i >= n/2) return ; 
    
       swap(arr[i],arr[n-i-1]);
       reverseAnArray(arr,n,i+1);
    
}
int main(){
    int n;
    cout<<"Enter the value of n :"<<" ";
    cin>>n;
    int arr[n];
    cout<<"Enter the value of array element :"<<" ";
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    reverseAnArray(arr,n,0);
    cout<<"After swaping the array is : "<<endl;
    for (int i = 0; i < n; i++)
    {
       cout<<arr[i]<<endl;
    }
    return 0;
    
}