## Дополнительные задания

### Задание 1 **(20)**

*Напишите на языке С++ класс* **matrix** для работы с матрицами квадратного вида. Напишите методы для нахождения 
определителя матрицы, для сложения и умножения матриц, для умножения матрицы на число.

```
#include <iostream>
using namespace std;

class Matrix {
private:
    int n;
    double a[10][10];

public:
    void input() {
        cout << "Enter the matrix size: ";
        cin >> n;
        cout << "Enter the matrix elements:\n";
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                cin >> a[i][j];
    }
    void print() {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++)
                cout << a[i][j] << "\t";
            cout << endl;
        }
    }
    Matrix add(Matrix b) {
        Matrix c;
        c.n = n;
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                c.a[i][j] = a[i][j] + b.a[i][j];
        return c;
    }
    Matrix mul(Matrix b) {
        Matrix c;
        c.n = n;
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++) {
                c.a[i][j] = 0;
                for (int k = 0; k < n; k++)
                    c.a[i][j] += a[i][k] * b.a[k][j];
            }
        return c;
    }
    Matrix mulNumber(double x) {
        Matrix c;
        c.n = n;
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                c.a[i][j] = a[i][j] * x;
        return c;
    }
    double det() {
        return determinant(a, n);
    }

private:
    double determinant(double m[10][10], int size) {
        if (size == 1)
            return m[0][0];

        if (size == 2)
            return m[0][0] * m[1][1] - m[0][1] * m[1][0];

        double result = 0;
        double minor[10][10];

        for (int col = 0; col < size; col++) {
            int mi = 0;
            for (int i = 1; i < size; i++) {
                int mj = 0;
                for (int j = 0; j < size; j++) {
                    if (j == col) continue;
                    minor[mi][mj] = m[i][j];
                    mj++;
                }
                mi++;
            }
            double sign = (col % 2 == 0) ? 1 : -1;
            result += sign * m[0][col] * determinant(minor, size - 1);
        }
        return result;
    }
};

int main() {
    Matrix A, B;

    cout << "Matrix A:\n";
    A.input();
    cout << "Matrix B:\n";
    B.input();

    cout << "\nMatrix A:\n"; A.print();
    cout << "\nMatrix B:\n"; B.print();

    cout << "\nDeterminant of A = " << A.det() << endl;
    cout << "Determinant of B = " << B.det() << endl;

    cout << "\nA + B:\n"; A.add(B).print();
    cout << "\nA * B:\n"; A.mul(B).print();

    double x;
    cout << "\nEnter a number to multiply by: ";
    cin >> x;
    cout << "A * " << x << ":\n"; A.mulNumber(x).print();

    return 0;
}
```

![Работа программы](photo.png)
