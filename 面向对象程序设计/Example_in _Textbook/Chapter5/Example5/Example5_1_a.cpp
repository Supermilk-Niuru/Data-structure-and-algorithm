#include<iostream>
using namespace std;
struct Clock{
    int H,M,S;
};
Clock Myclock;
void SetTime(int H,int M,int S){
    Myclock.H = (H>=0&&H<24)?H:0;
    Myclock.M = (H>=0&&H<60)?M:0;
    Myclock.S = (H>=0&&H<60)?S:0;
}
void ShowTime(){
    cout<<Myclock.H<<":";
    cout<<Myclock.M<<":";
    cout<<Myclock.S<<endl;
}
void main_5_1_a(){
    ShowTime();
    SetTime(8,30,30);
    ShowTime();
}
int main(){
    main_5_1_a();
    return 0;
}