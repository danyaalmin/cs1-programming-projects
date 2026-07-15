// Danya Almintakh
// CS 1337- 503 Becker
// Homework 5 Program 5.
// 3.1 Software:
// Machine: Microsoft Surface Pro 8
// Software: Windows 11 for x64-based Systems
// Compiler : Code::Blocks

#include <iostream>
#include <iomanip>
#include <vector>
#include <string>
#include <cctype>
#include <cstdlib>
#include <time.h>

using namespace std;

// 4.1 The Matrix Class Declaration
class Matrix
{
private:
    vector<vector<double> > matrix;

public:
    Matrix();
    void show();
    double getValue(int row, int col);
    void setValue(int row, int col, double val);
    Matrix operator-(Matrix m);
    Matrix operator*(Matrix m);
    Matrix operator+(Matrix m);

    double subDet(int row, int col);
    double determinant();
    Matrix coFactor();
    Matrix adJoint();
    Matrix inverse();
};

Matrix::Matrix()
{
    for (int i = 0; i < 3; i++)
    {
        vector<double> temp;
        for (int j = 0; j < 3; j++)
        {
            temp.push_back(i == j ? 1 : 0);
        }
        matrix.push_back(temp);
    }
}

void Matrix::show()
{
    for (int i = 0; i < 3; i++)
    {
        cout << "|";
        for (int j = 0; j < 3; j++)
        {
            cout << fixed << setprecision(5) << matrix[i][j];
            if (j != 2)
                cout << ",";
        }
        cout << "|";
        cout << endl;
    }
    cout << endl;
}

double Matrix::getValue(int row, int col)
{
    return matrix[row][col];
};

void Matrix::setValue(int row, int col, double val)
{
    matrix[row][col] = val;
};

Matrix Matrix::operator+(Matrix m)
{
    Matrix res;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            res.matrix[i][j] = matrix[i][j] + m.matrix[i][j];
        }
    }
    return res;
}

Matrix Matrix::operator-(Matrix m)
{
    Matrix res;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            res.matrix[i][j] = matrix[i][j] - m.matrix[i][j];
        }
    }
    return res;
}

Matrix Matrix::operator*(Matrix m)
{
    Matrix res;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            double sum = 0;
            for (int k = 0; k < 3; k++)
            {
                sum += matrix[i][k] * m.matrix[k][j];
            }
            res.matrix[i][j] = sum;
        }
    }
    return res;
}

double Matrix::subDet(int row, int col)
{
    int r1 = -1, r2 = -1, c1 = -1, c2 = -1;

    // get r1,r2,c1,c2
    for (int i = 0; i < 3; i++)
    {
        if (i != row)
        {
            if (r1 == -1)
                r1 = i;
            else
                r2 = i;
        }
        if (i != col)
        {
            if (c1 == -1)
                c1 = i;
            else
                c2 = i;
        }
    }

    return (matrix[r1][c1] * matrix[r2][c2]) - (matrix[r1][c2] * matrix[r2][c1]);
}

double Matrix::determinant()
{
    double fd = subDet(0, 0);
    double sd = subDet(0, 1);
    double td = subDet(0, 2);

    return fd * matrix[0][0] - sd * matrix[0][1] + td * matrix[0][2];
}

Matrix Matrix::coFactor()
{
    int count = 0;
    Matrix res;

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            double d = subDet(i, j);
            // cout<<i<<" "<<j<<" "<<d<<endl;
            res.matrix[i][j] = ((count++ % 2) ? -1 : 1) * d;
        }
    }

    return res;
}

Matrix Matrix::adJoint()
{
    Matrix res;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            res.matrix[i][j] = matrix[j][i];
        }
    }

    return res;
}

Matrix Matrix::inverse()
{
    Matrix res;
    double d = determinant();

    Matrix temp1 = coFactor();
    Matrix temp2 = temp1.adJoint();

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            res.matrix[i][j] = temp2.matrix[i][j] / d;
        }
    }

    return res;
}

int main()
{
    srand(time(0));

    // constructor
    cout << "Demonstrate the constructor" << endl;
    Matrix firstMatrix;
    Matrix secondMatrix;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            firstMatrix.setValue(i, j, rand() % 100);
            secondMatrix.setValue(i, j, rand() % 100);
        }
    }

    Matrix thirdMatrix;
    thirdMatrix.show();

    // addition
    cout << "Demonstrate the addition" << endl;
    cout << endl;
    thirdMatrix = firstMatrix + secondMatrix;
    firstMatrix.show();
    secondMatrix.show();
    thirdMatrix.show();

    // subtraction
    cout << "Demonstrate the subtraction" << endl;
    cout << endl;
    thirdMatrix = firstMatrix - secondMatrix;
    firstMatrix.show();
    secondMatrix.show();
    thirdMatrix.show();

    // multiplication
    cout << "Demonstrate the multiplication" << endl;
    cout << endl;
    thirdMatrix = firstMatrix * secondMatrix;
    firstMatrix.show();
    secondMatrix.show();
    thirdMatrix.show();

    // inverse
    cout << "Demonstrate the inverse" << endl;
    cout << endl;
    secondMatrix = firstMatrix.inverse();
    thirdMatrix = firstMatrix * secondMatrix;
    firstMatrix.show();
    secondMatrix.show();
    thirdMatrix.show();
}











