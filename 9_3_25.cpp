#include <iostream>
#include <math.h>
using namespace std;

//nhap mang
void nhap_mang(int a[], int n){
	cout << "Nhap mang : " << endl;
	for(int i = 0; i < n; i++){
		cout << "a[" << i << "] = ";
		cin >> a[i];
	}
}

//check nt
bool nt(int n){
	if(n < 2){
		return 0;
	}
	for(int i = 2; i <= sqrt(n); i++){
		if(n % i == 0){
			return 0;
		}
	}
	return 1;
}

//check so dx
bool dx(int n){
	int tmp = n, m = 0;
	while(n != 0){
		m = n % 10 + m * 10;
		n /= 10;
	}
	if(m != tmp){
		return 0;
	}
	return 1;
}

//check mang dx
bool mangdx(int a[], int n){
	for(int i = 0; i < n; i++){
		if(a[i] != a[n - i - 1]){
			return 0;
		}	
	}
	return 1;
}

void reverse(int a[], int n){
	for(int i = 0; i < n / 2; i++){
		int tmp = a[i];
		a[i] = a[n - i - 1];
		a[n - i - 1] = tmp;
	}
}

//Find ucln (thuat toan Euclid)
int ucln(int a, int b){
	if(a == 0 || b ==0){
		return a + b;
	}
	while(a != b){
		if(a > b){
			a = a - b;
		}
		else if(a < b){
			b = b - a;
		}
	}
	return a;
}

//Find ucln cải tiến
int ucln1(int a, int b){
	while(b != 0){//biến a sẽ được giữ giá trị lớn hơn
		int r = a % b;
		a = b; //giu lai gia tri cua 1 so
		b = r;//giá trị sau cùng của b sẽ bằng r = 0
	}
	return a;
}
int main(){
	int n = 10;
	int a[n] = {2, 4, 6, 8, 5, 18, 20, 14, 10, 100};
	cout << "Cap so nguyen to cung nhau : \n";
	for(int i = 0; i < n - 1; i++){
		for(int j = i + 1; j < n; j++){
			if(ucln1(a[i], a[j]) == 1){
				cout << "(" << a[i] << ';' << a[j] << ")" << endl;
			}
		}
	}
	return 0;
}