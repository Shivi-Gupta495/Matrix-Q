#include <iostream>
#include <vector>
using namespace std;
#include "matrix_operations.h"


Matrix  Matrix::operator+(const Matrix &B) const{
	if ((Row != B.Row)||(Col != B.Col)){
                cout<<"Cannot add matrices of different dimensions."<<endl;
                Matrix C(0, 0, {});
                return C;
        }
        if (Row*Col == 0){
                cout<<"Empty matrices."<<endl;
                Matrix C(0, 0, {});
                return C;
        }
        vector<vector<double>> mat(Row, vector<double>(Col, 0.0));
        for (int i=0; i<Row; i++){
                for (int j=0; j<Col; j++){
                        mat[i][j] = M[i][j] + B.M[i][j];
                }
        }
        Matrix C(Row, Col, mat);
        return C;
}

