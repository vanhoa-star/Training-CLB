#include <iostream>
#include <math.h>
using namespace std;

//ham dem chu so
int dem(int n){
	int cnt = 0;
	for(n; n != 0; n /= 10){
		++cnt;
	}
	return cnt;
}

//ham nhap gia tri mang tu keyboard
void input(int a[], int n){
	for(int i = 0; i < n; i++){
		cout << "a[" << i << "] = ";
		cin >> a[i];
	}
}

//ham check nt
bool nt(int n){
	for(int i = 2; i <= sqrt(n); i++){
		if(n % i == 0) return 0;
	}
	return n > 1;
}

//ham check so dx
bool so_dx(int n){
	int m = n;
	int duyet = 0;
	for(n; n != 0; n /= 10){
		duyet = n % 10 + duyet * 10;
	}
	if(duyet != m){
		return 0;
	}
	else{
		return 1;
	}
}



int main(){
	int n;
	cout << "Mang co n gia tri : ";
	cin >> n;
	int a[n];
	input(a, n);
	int max_value = a[0]; int min_value = a[0];
	for(int i = 0; i < n; i++){
		if(a[i] > max_value){
			max_value = a[i];
		}
		if(a[i] < min_value){
			min_value = a[i];
		}
	}
	cout << "So lon nhat : " << max_value;
	cout << "\nSo nho nhat : " << min_value;
	return 0;
}