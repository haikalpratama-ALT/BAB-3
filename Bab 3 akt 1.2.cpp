#include<iostream>
using namespace std;
int main (){
	string A="kopi", B="teh", C="kosong";
	A=C;
	B=A;
	B=C;
	B=A;
	C=A;
	B=A;
	cout<<"A = gelas "<< A << endl;
	cout<<"B = gelas "<< B << endl;
	cout<<"C  gelas "<< C << endl;
	return 0;
}
