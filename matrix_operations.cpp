#include <iostream>
#include <vector>
using namespace std;
#include "matrix_operations.h"

Matrix add(Matrix  const &A, Matrix const &B){
	if ((A.Row != B.Row)||(A.Col != B.Col)){
		cout<<"Cannot add matrices of different dimensions."<<endl;
		Matrix C(0, 0, {});
		return C;
	}
	if (A.Row*A.Col == 0){
		cout<<"Empty matrices."<<endl;
		Matrix C(0, 0, {});
		return C;
	}
	vector<vector<double>> mat(A.Row, vector<double>(A.Col, 0.0)); 
	for (int i=0; i<A.Row; i++){
		for (int j=0; j<A.Col; j++){
			mat[i][j] = A.M[i][j] + B.M[i][j];
		}
	}
        Matrix C(A.Row, A.Col, mat);	
	return C;
}


