#include <iostream>
using namespace std;

//Ham check SỐ ĐỐI XỨNG
bool SoDX(int n){
	int tmp = n, m = 0;
	while(n != 0){
		m = m * 10 + n % 10;
		n /= 10;
	}
	if(m == tmp){
		return true;
	}
	else{
		return false;
	}
}

int main(){
	int n; cin >> n;
	if(SoDX(n)){
		cout << "YES";
	}
	else{
		cout << "NO";
	}
	return 0;
}