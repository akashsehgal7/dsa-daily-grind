#include<iostream>
using namespace std;
// Function to reverse the array
void reverseAnArray(int arr[], int size) {
    for (int i = 0; i < size / 2; i++) {
        swap(arr[i], arr[size - 1 - i]);
    }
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
    reverseAnArray(arr,n);
    cout<<"After swaping the array is : "<<endl;
    for (int i = 0; i < n; i++)
    {
       cout<<arr[i]<<endl;
    }
    return 0;
    
}