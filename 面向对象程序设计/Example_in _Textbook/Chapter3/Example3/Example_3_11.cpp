/*
使用引用参数实现对两个数的交换
*/
#include<iostream>
using namespace std;
void swap(int &refx,int &refy);
void main_3_11();
int main(){
    main_3_11();
    return 0;
}
void swap(int &refx,int &refy){
    int temp;
    temp = refx;
    refx = refy;
    refy = temp;
}
void main_3_11(){
    int x = 3,y = 5;
    cout<<x<<'\t'<<y<<'\t'<<endl;
    swap(x,y);
    cout<<x<<'\t'<<y<<'\t'<<endl;
}