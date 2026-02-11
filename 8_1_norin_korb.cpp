#include <iostream>
#include <iomanip>
using namespace std;

const int SIZE = 3;
double sumColumn(const double m[][SIZE], int rowSize, int columnIndex) {
    double sum = 0.0;
    
    for (int row = 0; row < rowSize; row++) {
        sum += m[row][columnIndex];
    }
    
    return sum;
}


int main() {
    

    double matrix1[3][SIZE];
    
    cout << "Enter a 3-by-4 matrix row by row:" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < SIZE; j++) {
            cin >> matrix1[i][j];
        }
    }
    
    for (int col = 0; col < SIZE; col++) {
        double colSum = sumColumn(matrix1, 3, col);
        cout << "Sum of the elements at column " << col << " is " << colSum << endl;
    }
        
    return 0;
}

