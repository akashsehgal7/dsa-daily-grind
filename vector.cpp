#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> vec;
    vector<int> vec2 = {1,4,2};
    vector<int> vec3(3,0);
    cout<<vec2[0]<<endl;
    cout<<vec2[1]<<endl;
    cout<<vec3[0]<<endl;
    cout<<vec3[1]<<endl;
    cout<<vec3[2]<<endl;
    cout<<vec3[3]<<endl;
    return 0;
}