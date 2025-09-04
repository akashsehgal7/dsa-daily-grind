#include<iostream>
using namespace std;
int main(){
    int num[] = {3,15,47,87,-15,24};
    int size = 6;
    int smallest = INT8_MAX;
    for (int i = 0; i < size; i++)
    { // min , max 
         smallest = min(num[i],smallest);

      /*
      if (num[i]<smallest)
       {
       smallest = num[i];
       }
      */ 
    }

    cout<<smallest<<endl;
    return 0;
    
}