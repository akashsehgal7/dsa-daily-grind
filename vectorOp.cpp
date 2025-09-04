#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> vec;
    vec.push_back(25);
    vec.push_back(35);
    vec.push_back(45);
    cout<<"Before the pop the vector is look like :"<<endl;
    for (int i:vec) ///for each loop
    {
      cout<<i<<endl;
    }
    
    cout<<"The size of vector is :"<<vec.size()<<endl;
    vec.pop_back();//45
    cout<<"The size of vector pop opration :"<<vec.size()<<endl;
    cout<<"After pop the vector is :"<<endl;

    cout<<"To print the first element of the vector :"<<endl;
    cout<<vec.front()<<endl;
    cout<<"To print the last element of the vector :"<<endl;
    cout<<vec.back()<<endl;
    cout<<"Using the at funtion :"<<endl;
    cout<<vec.at(0)<<endl;
     //cout<<vec.at(2)<<endl;
    // To genrate the error because we con't access the value out of vector

    for(int i:vec){
        cout<<i<<endl;
    }
    return 0;
}
