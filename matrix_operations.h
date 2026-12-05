#ifndef matrix_operations
#define matrix_operations



#include <iostream>
#include <vector>

using std::vector;

vector<double> multiply_row(double k, vector<double> R);
class Matrix {
private:
        vector<vector<double>> l = {};
        vector<vector<double>> u = {};


public:
        Matrix operator+(const Matrix &B) const;
        Matrix operator*(const Matrix &B) const;
	
	void compute_LU();
	
        int Row = 0;    int Col = 0;
        vector<vector<double>> M = {};
	Matrix(int row, int col, vector<vector<double>> matrix){
                Row = row;
                Col = col;
                M = matrix;
		compute_LU();
	}

	Matrix L() const{return Matrix(Row, Col, l);}
	Matrix U() const{return Matrix(Row, Col, u);}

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
		compute_LU();
        }
	void print_matrix(){
		for (int i=0; i<Row; i++){
                	for (int j=0; j<Col; j++){
                        	cout<<M[i][j]<<" ";
                	}
                	cout<<endl;
        	}
	}

	void identity_matrix(int n){
		vector<vector<double>> mat(n, vector<double>(n, 0.0));
		for (int i=0; i<n; i++) mat[i][i] = 1.0;
		M = mat;
		Row = n;
		Col = n;
	}

};
 
Matrix inv(Matrix A);
Matrix lin_eqn_sol(Matrix const &A, Matrix const &B);

#endif


