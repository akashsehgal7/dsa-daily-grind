#include<iostream>
using namespace std;
int uniqueValue(int arr1[],int arr2[],int size){
    int unique;
    for (int i = 0; i < size; i++)
    {
      if (arr1[i]!=arr2[i])
      {
      return ;
      }
      
    }
    

}
int main(){
    int arr1[]={5,3,6,7,4,2};
    int size = 6;
    int arr2[] = {5,6,7,3,8,4};
    cout<<"The array before find unique vlaue :";
    for (int i = 0; i < size; i++)
    {
       cout<<arr1[i]<<endl;
       cout<<arr2[i]<<endl;
    }
    cout<<"The array after find the unique vlaue to print the unique value:";
    for (int i = 0; i < size; i++)
    {
        cout<<uniqueValue<<endl;
    }
    return 0;
    
}