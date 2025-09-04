#include <math.h>
#include <iostream>
#include <iomanip>
#include <stdio.h>
using namespace std;

int SoNT(int n){
	int dem = 0;
	for(int  i = 1; i <= n; i++){
		if(n % i == 0){
			++dem;
		}
	}
	if(dem == 2){
		return true;
	}
	else{
		return false;
	}
}

int main(){
	int x; cin >> x;
	if(SoNT(x)){
		cout << "LA SO NT" << endl;
	}
	else{
		cout << "KHONG LA SO NT" << endl;
	}
}