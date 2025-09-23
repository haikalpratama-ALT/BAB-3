#include<iostream>
using namespace std;
int main (){
	string A="kopi", B="teh", C;
	
	cout<<"Sebelum Ditukar"<< endl;
	cout<<"Gelas A :"<< A << endl;
	cout<<"Gelas B :"<< B << endl;
	
	C = A; 
    A = B; 
    B = C; 
    
    cout<<"Setelah Ditukar"<<endl;
	cout<<"A = gelas "<< A << endl;
	cout<<"B = gelas "<< B << endl;
	return 0;
}
