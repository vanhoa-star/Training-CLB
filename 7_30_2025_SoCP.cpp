#include <iostream>
#include <math.h>
using namespace std;

//Ham check CP
int CP(int n){
	int can = sqrt(n);
	if(can * can == n){
		return true;
	}
	else{
		return false;
	}
}

int main(){
	int a, b; cin >> a >> b;
	int c1 = sqrt(a); int c2 = sqrt(b);
	if(c1 * c1 < a){
		++c1;
	}
	for(int i = c1; i <= c2; i++){
		cout << i * i << " ";
	}
	return 0;
}