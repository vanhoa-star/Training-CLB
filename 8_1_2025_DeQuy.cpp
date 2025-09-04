#include <iostream>
using namespace std;

//LIFO : Last in first out


void recursive(int n){
	if(n > 0){
		cout << "Loi goi ham khi n = " << n << endl;
		recursive(n - 1);
	}
	cout << "Ham khi n = " << n << " ket thuc\n";
}

//Ham tinh tong tu 1 -> N
int sum(int n){
	if(n == 0) 
		return 0;
	else 
		return n + sum(n - 1);
}

//Ham Fibonacci (xét F0 = 0; F1 = 1)
int F(int n){
	if(n == 0 || n == 1){
		return n;
	}
	else{
		return F(n - 1) + F(n - 2);
	}
}

//Ham tinh giai thua
int gt(int n){
	if(n == 0 ){
		return 1;
	}
	else{
		return n * gt(n - 1);
	}
}

//Ham tính tổng chữ số của một số N
int TongCS(int n){
	if(n >= 10){
		return n % 10 + TongCS(n / 10);
	}
	else{
		return n;
	}
}

//Ham to hop chap k cua n
int nCk(int n, int k){
	if(k == 0 || k == n)
		return 1;
	else
		return nCk(n - 1, k - 1) + nCk(n - 1, k);
}

//Ham dem so chu so cua N
int dem(int n){
	if(n / 10 == 0)
		return 1;
	else
		return 1 + dem(n / 10);
}

//Hàm check Số ĐỐI XỨNG
int SoDX(int n){
	if(n < 10)
		return n;
	else
		return (n % 10) * 10 + SoDX(n / 10);
}

int main(){
	int n; cin >> n;
	if(n == SoDX(n)){
		cout << "YES";
	}
	else{
		cout << "NO";
	}
	return 0;
}