#include <iostream>
using namespace std;
template <class T>
class Matrix {
private:
    int m, n;
    T** dm;
public:
    // 构造函数
    Matrix(int row, int col) {
        m = row;
        n = col;

        dm = new T*[m];
        for (int i = 0; i < m; i++) {
            dm[i] = new T[n];
        }
    }
    // 析构函数
    ~Matrix() {
        for (int i = 0; i < m; i++) {
            delete[] dm[i];
        }
        delete[] dm;
    }
    // 输入矩阵
    void Input() {
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                cin >> dm[i][j];
            }
        }
    }
    // 输出矩阵
    void Output() {
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                cout << dm[i][j] << '\t';
            }
            cout << endl;
        }
    }
    // 矩阵相加
    void Add(Matrix<T>& B, Matrix<T>& C) {
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                C.dm[i][j] = dm[i][j] + B.dm[i][j];
            }
        }
    }
    // 矩阵相乘
    void Multiply(Matrix<T>& B, Matrix<T>& C) {
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < B.n; j++) {
                C.dm[i][j] = 0;

                for (int k = 0; k < n; k++) {
                    C.dm[i][j] += dm[i][k] * B.dm[k][j];
                }
            }
        }
    }
    friend Matrix hh(Matrix<T> &A);
};
void main_3_6_class() {
    int m, n, p;
    cin >> m >> n;
    cin >> p;
    Matrix<int> A(m, n);
    Matrix<int> B(n, p);
    // 输入矩阵
    A.Input();
    B.Input();
    // 输出矩阵
    A.Output();
    cout << endl;
    B.Output();
    // 矩阵相加
    if (m == n && n == p) {
        Matrix<int> C(m, n);
        A.Add(B, C);
        cout << endl;
        C.Output();
    }
    // 矩阵相乘
    Matrix<int> D(m, p);
    A.Multiply(B, D);
    D.Output();
}
int main() {
    main_3_6_class();
    return 0;
}

