#include <iostream>
using namespace std;
//desarrolle un algoritmo que dado un numero natural X, mostrarlo acompañado de un mensaje que indique si X es par o impar
int main(int argc, char *argv[]) {
	int x;
	cout<<"ingrese un numero"<<endl;
	cin>>x;
	if (x%2==0){
		cout<<x<<" es un numero par";
	}
	else{
		cout<<x<<" no es un numero par";
	}
	return 0;
}

