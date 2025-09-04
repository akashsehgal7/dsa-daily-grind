#include<iostream>
using namespace std;
int main(){
    int arr[] = {4,5,9,3,-9,4};
    int size = sizeof(arr)/sizeof(arr[0]);
    int minvalue = INT8_MAX;
    int maxvalue = INT8_MIN;
    int minIndex = 0 , maxIndex = 0;
    for (int i = 0; i < size; i++)
    {

        minvalue = min(arr[i],minvalue);
        maxvalue = max(arr[i],maxvalue);
       /*if (min(arr[i],minvalue))
        {
          minvalue = arr[i];
          minIndex = i;
        } 
       if (maxvalue = max(arr[i],maxvalue))
       {
        maxvalue = arr[i];
        maxIndex = i;
       }*/ 
        
       
    }
    cout<<"Minmum value :"<<minvalue<<endl;
    for (int i = 0; i < size; i++)
    {
        if (arr[i]==minvalue)
        {
          cout<<i<<endl;
        }
        
    }
    cout<<"Maximum value :"<<maxvalue<<endl;
    for (int i = 0; i < size; i++)
    {
       if (arr[i]==maxvalue)
       {
        cout<<i<<endl;
       }
       
    }
    
    return 0;
}