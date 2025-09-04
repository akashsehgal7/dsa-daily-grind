#include<iostream>
using namespace std;
int main(){
    int num[] = {3,15,47,87,-15,24};
    int size = 6;
    int largest = INT8_MIN;
    for (int i = 0; i < size; i++)
    { // min , max 
         largest = max(num[i],largest);

      /*
      if (num[i] > largest)
       {
       largest = num[i];
       }
      */ 
    }

    cout<<largest<<endl;
    return 0;
    
}