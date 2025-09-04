#include <iostream>
#include <stdio.h>
#include <math.h>
using namespace std;

int TongUoc(int n){
	int tong = 0;
	for(int i = 1; i <= n / 2; i++){
		if(n % i == 0){
			tong += i;
		}
	}
	return tong + n;
}

int DemUoc(int n){
	int cnt = 0;
	int i = 1;
	while(i <= n / 2){
		if(n % i == 0){
			++cnt;
		}
		++i;
	}
	return cnt + 1;
}

int TongUoc2(int n){
	int tong1 = 0, tong2 = 0;
	for(int i = 1; i <= sqrt(n); i++){
		if(n % i == 0){
			tong1 += i;
			if(i != n / i){
				tong2 += n / i;
			}
		}
	}
	return tong1 + tong2;
}

int DemUoc2(int n){
	int cnt = 0;
	for(int i = 1; i <= sqrt(n); i++){
		if(n % i == 0){
			++cnt;
			if(i != n / i){
				++cnt;
			}
		}
	}
	return cnt;
}


int main(){
	int n; cin >> n;
	cout << TongUoc2(n) << " ";
	cout << DemUoc2(n);
	return 0;
}