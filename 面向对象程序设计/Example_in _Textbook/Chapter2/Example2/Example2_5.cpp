/*
将成绩按百分制输出
*/
#include<iostream>
using namespace std;
void main_2_5();
int main(){
    main_2_5();
    return 0;
}
void main_2_5(){
    int n;
    cout<<"please enter your score:"<<endl;
    cin>>n;
    if(n>=60){
        if(n>=90){
            cout<<'A'<<endl;
        }
        else if(n>=80){
            cout<<'B'<<endl;
        }
        else{
            cout<<'C'<<endl;
        }
    }
    else{
        cout<<'d'<<endl;
    }
}