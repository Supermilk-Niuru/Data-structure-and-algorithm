/*
条件表达式
*/
#include<iostream>
using namespace std;
void main_2_4();
int main(){
    int i = 10, j = 20, k;
    k = (i<j)? i : j;
    cout<<i<<"\t"<<j<<"\t"<<k<<"\t"<<endl;

    k = i-j ? i+j : i-3 ? j : i;
    cout<<i<<"\t"<<j<<"\t"<<k<<"\t"<<endl; // C++中非0值即为1
    
}