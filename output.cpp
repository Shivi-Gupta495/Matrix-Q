#include <iostream>
using namespace std;
#include "matrix_operations.h"


int main(){
	Matrix A(0,0,{});
	A.get_matrix();
	
//	Matrix B(0,0,{});
//	B.get_matrix();
//	cout<<endl;
//	Matrix C = A*B;
	Matrix C = inv(A);	
	C.print_matrix();
}
