/*
函数传值的调用，将两个数交换
*/
#include<iostream>
using namespace std;
void swap(int a,int b);
void main_2_14();
int main(){
    main_2_14();
    return 0;
}
void main_2_14(){
    int x = 2,y = 5;
    cout<<x<<'\t'<<y<<'\t'<<endl;
    swap(x,y);
    cout<<x<<'\t'<<y<<'\t'<<endl;
}
void swap(int a,int b){
    int t;
    t = a;
    a = t;
    b = t;
}
