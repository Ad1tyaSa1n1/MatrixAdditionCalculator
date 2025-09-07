#include <iostream>
using namespace std;
int main() {
    int rows, cols;
    cout << "Matrix Addition Calculator\n";
    cout << "----------------\n";
    cout << "Enter number of rows: ";
    cin >> rows;
    cout << "Enter number of columns: ";
    cin >> cols;
    int matrix1[50][50], matrix2[50][50], sum[50][50];
    cout << "Enter elements of first matrix:\n";
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            cin >> matrix1[i][j];
        }
    }
    cout << "Enter elements of second matrix:\n";
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            cin >> matrix2[i][j];
        }
    }
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            sum[i][j] = matrix1[i][j] + matrix2[i][j];
        }
    }
    cout << "Sum of matrices:\n";
    for(int i = 0; i < rows; i++){
        cout << "[ ";
        for(int j = 0; j < cols; j++){
            cout << sum[i][j] << " ";
        }
        cout << "]\n";
    }
    return 0;
}