#include <iostream>
using namespace std;
template <class T>
void Input2DArray(int m, int n, T** dm);// 输入函数
template <class T>
void Output2DArray(int m, int n, T** dm);// 输出函数
template <class T>
void Make2DArray(int m, int n, T**& dm);// 内存分配函数
template <class T>
void Delete2DArray(int m, T** dm);// 内存释放函数
template <class T>
void Input2DArray(int m, int n, T** dm) {
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> dm[i][j];
        }
    }
}
template <class T>
void Output2DArray(int m, int n, T** dm) {
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << dm[i][j] << '\t';
        }
        cout << endl;
    }
}
template <class T> 
void Make2DArray(int m, int n, T**& dm) {
    dm = new T*[m]; 
    //dm 是一个二级指针变量，它指向一个存放行指针的动态数组（指针数组）
    for (int i = 0; i < m; i++) {
        dm[i] = new T[n]; 
        //给第 i 个行指针分配一块空间，让它指向一个包含 n 个 T 类型元素的数组。
    }
}
template <class T>
void Delete2DArray(int m, T** dm) {
    for (int i = 0; i < m; i++) {
        delete[] dm[i];
    }
    delete[] dm;
}
//动态二维数组的输入和输出
void main_3_6() {
    int m, n;
    int** dm;
    cin >> m >> n;
    Make2DArray(m, n, dm);
    Input2DArray(m, n, dm);
    Output2DArray(m, n, dm);
    Delete2DArray(m, dm);
}
// 3.4.7矩阵乘法
void main_3_4_7() {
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
            for (int k = 0; k < n; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    Output2DArray(m, p, C);

    Delete2DArray(m, A);
    Delete2DArray(n, B);
    Delete2DArray(m, C);
}

int main() {
    main_3_6();
    // 也可以改成 main_3_4_7();
    return 0;
}
