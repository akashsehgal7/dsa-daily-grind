#include<iostream>
using namespace std;
void swapMinMax(int arr[],int size){
     int min = INT8_MAX;
    int max = INT8_MIN;
    for (int i = 0; i < size; i++)
    {
      if (arr[i]<min)
      {
       min = arr[i];
      }
      if (arr[i]>max)
      {
       max = arr[i];
      }
      for (int i = 0; i < size; i++)
      {
       int temp = arr[min];
       arr[min] = arr[max];
       arr[max] = temp;
          }
      
      
      
    }
    
}
int main(){
    int arr[] = {1,3,2,5,7,6,9,8};
    int sz = 8;
    swapMinMax(arr,sz);
    for (int i = 0; i < sz; i++)
    {
       cout<<arr[i]<<endl;
    }
    return 0;
   
}