#include <iostream>
using namespace std;

int Fibo(float n){
	if(n == 0.5){
		return 1;
	}
	else if(n == 1){
		return 2;
	}
	else{
		return Fibo(n - 0.5) + Fibo(n - 1);
	}
}

int main(){
	float n;
	cout << "Nhap quang duong : ";
	cin >> n;
	cout << "Cach di chuyen : " << Fibo(n) << endl;
	return 0;
}