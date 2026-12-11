#include<iostream>
// #include<iomanip>
using namespace std;
bool check(int num);
int main(){
    int a;
    for(a=1;a<=100;a++){
        if(check(a)){
            cout<<a<<" ";
        }
    }
    cout<<endl;
    return 0;
}
bool check(int num){
    int j;
    if(num==1){
        return false;
    }
    else if(num==2){
        return true;
    }
    else{
        for(j=2;j<sqrt(num);j++){
            if(num%j==0){
                return false;
            }
        }
    }
    return true;
}