 #include<iostream>
 #include<vector>
 using namespace std;
 int majorityElement(vector<int>& nums) {
        int n = nums.size();
        for(int val : nums){
           int  freq = 0;
            for(int el : nums){
                if(el == val){
                      freq++;
                }
            }
             if(freq>n/2){
            return val;
        }
    }
    return -1;
    }
    int main(){
        vector<int> arr = {1,2,2,1,1};
       // cout<<majorityElement(arr);
       int result = majorityElement(arr);
       if(result != -1){
        cout<<"The majority Element is :"<<result<<endl;
       }
       else{
        cout<<"The majority Element is not found :"<<" ";
       }
       return 0;
    }