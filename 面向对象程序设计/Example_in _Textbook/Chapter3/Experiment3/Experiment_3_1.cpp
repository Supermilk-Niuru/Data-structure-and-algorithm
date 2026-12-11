/*
输入m，n，简历m*n维动态二维矩阵
*/
#include<iostream>
using namespace std;
void main_3_6();
int main(){
    main_3_6();
    return 0;
}
void Input2DArray(int m,int n,int **dm);//输入函数
void Output2DMakeArray(int m,int n,int **dm);//输出函数
void Make2DArray(int m,int n,int **&dm);// 内存分配函数
void Delete2DArray(int m,int n,int **dm);//内存释放函数

void Input2DArray(int m,int n,int **dm){
    int i,j;
    for(i = 0;i < m; i++){
        for(j = 0;j < n;j++){
            cin>>dm[i][j];
        }
    }
}
void Output2DArray(int m,int n,int **dm){
    int i,j;
    for(i = 0;i < m;i++){
        for(j = 0;j < n;j++){
            cout<<dm[i][j]<<'\t';
        }
        cout<<endl;
    }
}
void Make2DArray(int m,int n,int **&dm){// 为啥要这样改？？？
    dm = new int * [m];
    int i;
    for(i = 0;i < m;i++){
        if((dm[i] = new int [n]) == nullptr){
            exit(0);
        }
    }
}
void Delete2DArray(int m, int **dm){
    int i;
    for(i = 0;i < m ;i++){
        delete[]dm[i];
    }
    delete[]dm;
}
void main_3_6(){
    int m,n;
    int **dm;
    cin>>m>>n;
    Make2DArray(m,n,dm);
    Input2DArray(m,n,dm);
    Output2DArray(m,n,dm);
    Delete2DArray(m,dm);
}