/*
从键盘上接受三个数，求平均值之后显示出来
*/
#include<iostream>
using namespace std;
void display(double num);
void main_1_2();

int main(){
    main_1_2();
    return 0;
}
void main_1_2(){
    float a,b,c;
    cout<<"please input three numbers:"<<endl;
    cin>>a>>b>>c;
    float average = (a+b+c)/3;
    display(average);
}
void display(double num){
    cout<<"The average number is: "<<num<<endl;
}
