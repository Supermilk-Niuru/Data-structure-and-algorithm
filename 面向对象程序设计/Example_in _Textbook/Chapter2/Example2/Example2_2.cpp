/*
算数运算表达式子
*/
#include<iostream>
using namespace std;
void main_2_2();
int main(){
    main_2_2();
    return 0;
}
void main_2_2(){
    int a;
    a = 2*3-3%5-4/3;
    float b;
    b = 5+3.2e3-5.6/0.03;
    cout<<a<<"\t"<<b<<endl;

    int m = 3;
    int n = 4;
    a = m++-(--n);
    cout<<a<<"\t"<<m<<"\t"<<n<<endl;
}
