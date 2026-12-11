#include <iostream>
using namespace std;
class Matrix {
private:
    int m, n;       
    int** dm;       
public:
    // 构造函数
    Matrix(int row, int col) {
        m = row;
        n = col;

        dm = new int*[m];
        for (int i = 0; i < m; i++) {
            dm[i] = new int[n];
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
    void Add(Matrix& B, Matrix& C) {
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                C.dm[i][j] = dm[i][j] + B.dm[i][j];
            }
        }
    }
    // 矩阵相乘
    void Multiply(Matrix& B, Matrix& C) {
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < B.n; j++) {
                C.dm[i][j] = 0;

                for (int k = 0; k < n; k++) {
                    C.dm[i][j] += dm[i][k] * B.dm[k][j];
                }
            }
        }
    }
};
void main_3_6_class() {
    int m, n, p;
    cin >> m >> n; // 矩阵A的行数和列数（列数同时也是矩阵B的行数）
    cin >> p; //矩阵B的列数
    
    // 创建矩阵对象
    Matrix A(m, n);
    Matrix B(n, p);
    // 输入矩阵
    A.Input();
    B.Input();
    //矩阵输出
    A.Output();
    cout<<endl;
    B.Output();
    // 矩阵相加
    if (m == n && n == p) {
        Matrix C(m, n); //创建矩阵对象C存储相加之后的矩阵
        A.Add(B, C);
        cout<<endl;
        C.Output();
    }
    // 矩阵相乘
    Matrix D(m, p);//创建矩阵对象D存储相乘之后的矩阵
    A.Multiply(B, D);
    D.Output();
}
int main(){
    main_3_6_class();
    return 0;
}
