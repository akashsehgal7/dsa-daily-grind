#include<iostream>
using namespace std;
// Function to reverse the array
void reverseAnArray(int arr[], int size ,int l,int r) {
    if (l >= r) return ; 
    
       swap(arr[l],arr[r]);
       reverseAnArray(arr,size,l++,r--);
    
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
    reverseAnArray(arr,n,0,n-1);
    cout<<"After swaping the array is : "<<endl;
    for (int i = 0; i < n; i++)
    {
       cout<<arr[i]<<endl;
    }
    return 0;
    
}