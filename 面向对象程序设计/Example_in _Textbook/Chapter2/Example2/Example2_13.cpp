/*
函数的使用，对两个数取最大
*/
#include<iostream>
using namespace std;
int max(int x,int y);
void main_2_13();
int main(){
    main_2_13();
    return 0;
}
void main_2_13(){
    int a,b;
    cin>>a>>b;
    
    cout<<max(a,b)<<endl;
}
int max(int x, int y){
    int z;
    z = (x>y)?x:y;
    return z;
}
