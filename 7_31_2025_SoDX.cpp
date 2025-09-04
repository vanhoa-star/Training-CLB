#include <iostream>
#include <math.h>
#include <stdio.h>
using namespace std;


//Ham kiem tra so chu so cua mot so N
int SoCS(int n){
	int cnt = 0;
	while(n){
		++cnt;
		n /= 10;
	}
	return cnt;
}

//Ham check SoDX
bool SoDX(int m){
	int f = SoCS(m) / 2; //tan so lap 
	int tong1 = 0;
	int tong2 = 0;
	if(SoCS(m) % 2 == 0){
		int i = 1;
		while(i <= f){
			tong1 += m / 10;
			i++;
			m /= 10;
		}
		while(i <= f){
			tong2 += m / 10;
			i++;
			m /= 10;
		}
		if(tong1 == tong2){
			return true;
		}
		else{
			return false;
		}
	}
	else{
		int i = 1;
		while(i <= f){
			tong1 += m / 10;
			i++;
			m /= 10;
		}
		m /= 10;
		while(i <= f){
			tong2 += m / 10;
			i++;
			m /= 10;
		}
		if(tong1 == tong2){
			return true;
		}
		else{
			return false;
		}
	}
}


int main(){
	int x; cin >> x;
	if(SoDX(x)){
		cout << " YES";
	}
	else{
		cout << "NO";
	}
	return 0;
}