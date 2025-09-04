#include<iostream>
using namespace std;
int add(int a,int b){//Paramater
    int c;
    c=a+b;
    cout<<c<<endl;
}
void fun(){
    return;//Empty retun statement return the control means abhi hum kha per hai
    //Return statement is always last statement 
    // Return likhane ke baad kuch bhi likho run nhi hoga kyuki fir fun return ho jata hai 
    // and fun stuck se remove ho jata hai 
    cout<<"Hello"<<endl;
}
int main(){
    cout<<"Hello word!"<<endl;
    add(4,6);// Argument
    return 0;
} 