#include <iostream>
#include <iomanip>
#include <math.h>
using namespace std;

bool nt(int n){
	for(int i = 2; i <= sqrt(n); i++){
		if(n % i == 0){
			return false;	
		}
	}
	return n > 1;
}

int main(){
	int x; cin >> x;
	if(nt(x)){
		cout << "so nt";
	}
	else{
		cout << "khong nt";
	}
}