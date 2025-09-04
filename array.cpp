#include<iostream>
using namespace std;
int main(){

    // inslizetion of array 

    int marks[5]={99,100,40,55,67};
    int size =5;
   // int sz = sizeof(marks)
   marks[0] = 77;
    cout<<sizeof(marks)<<endl;
    // double marks[]={33.3, 45.66, 76.33}; array size depend on the right hand side

    for (int i = 0; i < size; i++)
    {
        cout<<marks[i]<<endl;
    }
}