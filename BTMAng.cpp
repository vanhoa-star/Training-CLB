#include <iostream>
#include <math.h>
using namespace std;
//check nt
bool nt(int n){
	if(n < 2)
		return 0;
	for(int i = 2; i <= sqrt(n); i++){
		if(n % i == 0)
			return 0;
		
	}
	return 1;
}

//nhap mang
void nhap_mang(int a[], int n){
	for(int i = 0; i < n; i++){
		cout << "a[" << i << "] = ";
		cin >> a[i]; 
	}
}

//check thuan nghich
bool tn(int n){
	int tmp = 0; int kiemchung = n;
	while(n != 0){
		
		
	} 
	
}

int main(){
	int n; cin >> n;
	int a[n];
	if(tn(a, n)) 
	
}