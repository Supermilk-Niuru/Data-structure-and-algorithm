#include <iostream>
using namespace std;
template <class T>
void Input2DArray(int m, int n, T** dm);
template <class T>
void Output2DArray(int m, int n, T** dm);
template <class T>
void Make2DArray(int m, int n, T**& dm);
template <class T>
void Delete2DArray(int m, T** dm);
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
    for (int i = 0; i < m; i++) {
        dm[i] = new T[n];
    }
}
template <class T>
void Delete2DArray(int m, T** dm) {
    for (int i = 0; i < m; i++) {
        delete[] dm[i];
    }
    delete[] dm;
}

// 使用 int 型矩阵完成矩阵乘法
void main_3_4_7_int() {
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
void main_3_4_7_double() {
    int m, n, p;
    double **A, **B, **C;
    cin >> m >> n >> p;
    Make2DArray(m, n, A);
    Make2DArray(n, p, B);
    Make2DArray(m, p, C);
    Input2DArray(m, n, A);
    Input2DArray(n, p, B);
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < p; j++) {
            C[i][j] = 0.0;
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
    // 选择其中一个函数运行
    //main_3_4_7_int();
    main_3_4_7_double();

    return 0;
}
