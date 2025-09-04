#include <iostream>
#include <math.h>
#include <iomanip>
using namespace std;

//Ham check SoNT
bool SoNT(int n){
	for(int i = 2; i <= sqrt(n); i++){
		if(n % i == 0){
			return false;
		}
	}
	return n > 1;
}

//Ham tinh TongCS
int TongCS(int m){
	int tong = 0;
	while(m != 0){
		tong += m % 10;
		m /= 10;
	}
	return tong;
}

//Ham check tất cả các CS là Số NT
bool ChuSoNT(int p){
	// CSNT = Chu so nguyen to
	while(p != 0){ // <=> while(p)
		int CSNT = p % 10;
		if(CSNT != 2 && CSNT != 3 && CSNT != 5 && CSNT != 7){
			return false;
		}
		p /= 10;
	}
	return true;
	
}


int main(){
	int x; cin >> x;
	int i = 1;
	while(i <= x){
		if(ChuSoNT(i) && SoNT(TongCS(i)) && SoNT(i)){
			cout << i << " ";
		}
		++i;
	}
	return 0;
}