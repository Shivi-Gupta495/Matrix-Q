#ifndef matrix_operations
#define matrix_operations



#include <iostream>
#include <vector>

using std::vector;


class Matrix {
public:
        int Row = 0;    int Col = 0;
        vector<vector<double>> M = {};
        Matrix(int row, int col, vector<vector<double>> matrix){
                Row = row;
                Col = col;
                M = matrix;
        }

        void get_matrix(){
                M.clear();
                cin>>Row>>Col;
		cout<<endl;
                for (int i=0; i<Row; i++){
                        vector<double> _row(Col, 0.0);
                        for (int j=0; j<Col; j++){
                                cin>>_row[j];
                        }
                        M.push_back(_row);
                }
		cout<<endl;
        }
	void print_matrix(){
		for (int i=0; i<Row; i++){
                	for (int j=0; j<Col; j++){
                        	cout<<M[i][j]<<" ";
                	}
                	cout<<endl;
        	}
	}
	
	Matrix operator+(const Matrix &B) const;
	Matrix operator*(const Matrix &B) const;
	void identity_matrix(int n){
		vector<vector<double>> mat(n, vector<double>(n, 0.0));
		for (int i=0; i<n; i++) mat[i][i] = 1.0;
		M = mat;
		Row = n;
		Col = n;
	}
};
 

Matrix inv(Matrix A);

#endif


