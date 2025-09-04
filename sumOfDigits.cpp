#include<iostream>
using namespace std;
int sumOFDigits(int num){
    int digSum=0;
    while (num>0)
    {
        int lastDig = num%10;
        num/=10;
        digSum+=lastDig;
    }
    return digSum;
}
int main(){
    cout<< " stum =" <<sumOFDigits(1256)<<endl;
    return 0;
}