#include <iostream>
#include <cmath>
#include <vector>
using std::abs;
using namespace std;
#include "matrix_operations.h"


Matrix  Matrix::operator+(const Matrix &B) const{
	if ((Row != B.Row)||(Col != B.Col)){
                cout<<"Cannot add matrices of different dimensions."<<endl;
                Matrix C(0, 0, {});
                return C;
        }
        if ((Row == 0)||(Col == 0)){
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

Matrix Matrix::operator*(const Matrix &B) const{
	if (Col != B.Row){
		cout<<"Cannot multiply matrices of different inner dimensions.";
		Matrix C(0, 0, {});
		return C;
	}
	if ((Row == 0)||(Col==0)||(B.Row==0)||(B.Col == 0)){
		cout<<"Cannot multiply empty matrices.";
		Matrix C(0, 0, {});
		return C;
	}
	vector<vector<double>> mat(Row, vector<double>(B.Col, 0.0));
	for (int i=0; i<Row; i++){
		for (int j=0; j<B.Col; j++){
			for(int k=0; k<Col; k++){
				mat[i][j] += M[i][k]*B.M[k][j];
			}
		}
	}
	Matrix C(Row, B.Col, mat);
	return C;
}

vector<double> multiply_row(double k, vector<double> R){
	for (int j=0; j<R.size(); j++){
		R[j] *= k;
	}
	return R;
}

Matrix Matrix::L(){
	if (!((Row==Col)&&(Row!=0))) return Matrix(0, 0, {});
	Matrix A(Row, Row, vector<vector<double>> mat(Row, vector<double>(Row, 0.0));
	for (int i = 0; i<Row; i++) A.M[i][i]  = 1;
	Matrix B(Row, Row, M);
	for (int k=0; k<Row-1; k++){
		for (int i=k+1; i<Row; i++){
			A.M[i][k] = B.M[i][k]/B.M[k][k];
			B.M[i] = B.M[i] + multiply_row(-1.0*B.M[i][k]/B.M[k][k], B.M[k]);
		}
	}
	return A;
}

Matrix inv(Matrix A){
	double pvt = 1e-11;
	if ((A.Row == A.Col)&&(A.Row !=0)){
		Matrix B(0,0,{});
		B.identity_matrix(A.Row);
		for (int i= 0; i<A.Row; i++){
			if (abs(A.M[i][i]) <=pvt){
				int x= i+1;
				for (; x<A.Col; x++){
					if (abs(A.M[x][i]) > pvt){
						A.M[x].swap(A.M[i]);
						B.M[x].swap(B.M[i]);
						break;
					} 
				}
				if (x==A.Col){
				cout<<"The matrix is not invertible.";
        			return Matrix(0, 0, {});
				}
			}
			B.M[i] = multiply_row(1.0/A.M[i][i], B.M[i]);
			A.M[i] = multiply_row(1.0/A.M[i][i], A.M[i]); 
			for (int j=0; j<A.Row; j++){
				if (j==i) continue;
				Matrix R1(1, A.Col, {A.M[j]});
				Matrix R2(1, A.Col, {multiply_row(-A.M[j][i], A.M[i])});
				
				Matrix P1(1, A.Col, {B.M[j]});
                                Matrix P2(1, A.Col, {multiply_row(-A.M[j][i], B.M[i])});
                                B.M[j] = (P1+P2).M[0];
				A.M[j] = (R1+R2).M[0];
			}
		}
		return B;
	}
	cout<<"The matrix must be non-empty and square to be invertible.";
	return Matrix(0, 0, {});
}

