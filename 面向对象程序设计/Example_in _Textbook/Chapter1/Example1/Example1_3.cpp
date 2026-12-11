/*
带输出格式的输入输出
*/
#include<iostream>
#include<iomanip>
using namespace std;
void display_control(double num);
void main_1_3();
int main(){
    main_1_3();
    return 0;
}
void main_1_3(){
    float a,b,c;
    cout<<"please input three numbers:"<<endl;
    cin>>a>>b>>c;
    float average = (a+b+c)/3;
    display_control(average);
}
void display_control(double num){
    cout<<"The average number is: "<<std::setprecision(12)<<num<<endl;
}