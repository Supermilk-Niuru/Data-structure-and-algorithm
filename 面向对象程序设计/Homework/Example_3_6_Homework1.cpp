/*
输入m，n，简历m*n维动态二维矩阵
*/
#include<iostream>
using namespace std;
void main_3_6();

void Input2DArray(int m,int n,int **dm);//输入函数
void Input2DArray(int m,int n,double **dm);

void Output2DArray(int m,int n,int **dm);//输出函数
void Output2DArray(int m,int n,double **dm);

void Make2DArray(int m,int n,int **&dm);// 内存分配函数
void Make2DArray(int m,int n,double **&dm);

void Delete2DArray(int m,int **dm);//内存释放函数
void Delete2DArray(int m,double **dm);

void Input2DArray(int m,int n,int **dm){
    int i,j;
    for(i = 0;i < m; i++){
        for(j = 0;j < n;j++){
            cin>>dm[i][j];
        }
    }
}
void Input2DArray(int m,int n,double **dm){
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
void Output2DArray(int m,int n,double **dm){
    int i,j;
    for(i = 0;i < m;i++){
        for(j = 0;j < n;j++){
            cout<<dm[i][j]<<'\t';
        }
        cout<<endl;
    }
}

void Make2DArray(int m,int n,int **&dm){
    dm = new int * [m];
    int i;
    for(i = 0;i < m;i++){
        if((dm[i] = new int [n]) == nullptr){
            exit(0);
        }
    }
}
void Make2DArray(int m,int n,double **&dm){
    dm = new double * [m];
    int i;
    for(i = 0;i < m;i++){
        if((dm[i] = new double [n]) == nullptr){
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
void Delete2DArray(int m, double **dm){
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
void main_3_4_7(){
    int m, n, p;
    int **A, **B, **C;
    cin >> m >> n >> p;
    Make2DArray(m, n, A);
    Make2DArray(n, p, B);
    Make2DArray(m, p, C);
    Input2DArray(m, n, A);
    Input2DArray(n, p, B);
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < p; j++) {
            C[i][j] = 0;
            for (int k = 0; k < n; k++)
                C[i][j] += A[i][k] * B[k][j];
        }
    }
    Output2DArray(m, p, C);
    Delete2DArray(m, A);
    Delete2DArray(n, B);
    Delete2DArray(m, C);
}
int main(){
    main_3_4_7();
    return 0;
}