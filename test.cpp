#include <iostream>
using namespace std;

bool getMax(int a, int b){
	return a >= b;
}

int main(){
	int x; int y;
	cin >> x >> y;
	if(getMax(x,y)){
		cout << x << endl;
	}
	else{
		cout << y << endl;
	}
}