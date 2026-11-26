#include <iostream>
using namespace std;
#include "matrix_operations.h"


int main(){
	int row, col;
	cin>>row>>col;
	vector<vector<double>> a(row, vector<double>(col));
	for (int i=0; i<row; i++){
		for (int j=0; j<col; j++){
			cin>>a[i][j];
		}
	}
	Matrix A = Matrix(row, col, a);
	vector<vector<double>> b(row, vector<double>(col));
	for (int i=0; i<row; i++){
		for (int j=0; j<col; j++){
			cin>>b[i][j];
		}
	}
	Matrix B = Matrix(row, col, b);
	//vector<vector<double>> C(row, vector<double>(col));
	//C = add(A.M, B);
	Matrix C = add(A, B);
	cout<<endl;
	for (int i=0; i<row; i++){
		for (int j=0; j<col; j++){
			cout<<C.M[i][j]<<" ";
		}
		cout<<endl;
	}
}
