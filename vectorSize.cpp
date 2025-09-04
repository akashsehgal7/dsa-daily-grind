#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> vec;
    cout<<"The size of the vector is :"<<vec.size()<<endl;
    cout<<"The capacity of the vector is :"<<vec.capacity()<<endl;
    vec.push_back(0);
    vec.push_back(1);
    vec.push_back(2);
    vec.push_back(3);
    vec.push_back(4);
    cout<<"The size of the vector is :"<<vec.size()<<endl;
    cout<<"The capacity of the vector is :"<<vec.capacity()<<endl;
    return 0;

}
