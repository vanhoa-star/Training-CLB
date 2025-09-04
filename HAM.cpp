#include <iostream>
using namespace std;


//Ham tinh tong
void tong(int a, int b, int c){
	int sum = a + b + c;
	cout << sum << endl;
}

//Ham tinh giai thua
void GiaiThua(int n){
	int giaithua = 1;
	for(int i = 1; i <= n; n -= 1){
		giaithua *= n;
	}
	cout << giaithua << endl;
}

//Ham tinh tong cac uoc cua mot so
int TongUoc(int m){
	int sum = 0;
	for(int i = 1; i <= m; i++){
		if(m % i == 0){
			sum += i;
		}
	}
	return sum;
}

void thaydoi(int p){
	cout << "Dia chi cua p trong bo nho may tinh : " << &p << endl;
	cout << p << endl;
}



 int main(){
 	thaydoi(100);
 	return 0;
 }
 
 