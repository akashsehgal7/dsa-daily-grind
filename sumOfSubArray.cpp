#include<iostream>
using namespace std;
int main(){

    // this is bruth force apporch 
    int n = 5;
    int arr[5] = {1,2,3,4,5};
    int maxSum = INT8_MIN;
    for (int st = 0; st < n; st++)
    {
        int curSum = 0;
        for (int end = 0; end < n; end++)
        {
          curSum += arr[end] ;
          maxSum = max(curSum,maxSum);
    }
}
    cout<<"maximum sub array sum :"<<maxSum<<endl;
    return 0;
}