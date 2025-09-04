#include <iostream>
#include <iomanip>
using namespace std;

bool check(long long n){
	int sum = 0;
	for(n; n != 0; n /= 10){
		sum += n % 10;
	}
	if(sum % 10 == 8){
		return true;
	}
	else{
		return false;
	}
}

long long GiaiThua(int n){
	long long GT = 1;
	for(n; n != 0; n -= 1){
		GT *= n;
	}
	return GT;
}
int main(){
	int x; cin >> x;
	cout << GiaiThua(x) << endl;
	return 0;
}