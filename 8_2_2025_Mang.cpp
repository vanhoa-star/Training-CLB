#include <iostream>
using namespace std;

void duyetmang(){
	int n = 10;
	int a[10] = {3, 2, 1, 4, 5, 8, 9, 7, 6, 10};
	cout << "Duyet thuan : ";
	for(int i = 0; i < n; i++){
		cout << a[i] << ' ';
	}
	cout << "\nDuyet nghich : ";
	for(int i = n - 1; i != 0; i--){
		cout << a[i] << ' ';
	}
}

void nhap(int n){
	int a[1000];
	for(int i = 0; i < n; i++){
		cout << "a[" << i << "] = ";
		cin >> a[i];
	}
}

void in(int n){
	int a[1000];
	cout << "Mang vua nhap : ";
	for(int i = 0; i < n; i++){
		cout << a[i] << ' ';
	}
}

void change(int a[], int n){
	for(int i = 0; i < n; i++){
		a[i] = 28;
	}
}

int main(){
	int n = 6;
	int b[6] = {2, 4, 6, 8, 10, 12};
	change(b, n);
	cout << "Gia tri sau khi thay doi : ";
	for(int i = 0; i < n; i++){
		cout << b[i] << ' ';
	}
	return 0;
}