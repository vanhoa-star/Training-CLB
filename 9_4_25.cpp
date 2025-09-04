#include <iostream>
using namespace std;

int main(){
	int n = 7, k = 3, x = 100;
	int a[n] = {2, 3, 1, 5, 8, 9, 4};
	++n; a[n];
	for(int i = n - 1; i >= k; i--){
		a[i] = a[i - 1];
	}
	a[k] = x;
	cout << "Mang sau khi chen :\n";
	for(int i = 0; i < n; i++){
		cout << a[i] << ' ';
	}
	return 0;
}