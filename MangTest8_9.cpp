#include <iostream>
#include <math.h>

void nhap(int a[], int n)
{
	for(int i = 0; i < n; i++)
	{
		std::cout << "a[" << i << "] = ";
		std::cin >> a[i];
	}
}

void in(int a[], int n)
{
	std::cout << "Mang vua nhap :\n";
	for(int i = 0; i < n; i++)
	{
		std::cout << a[i] << ' ';
	}
}

int tong(int a[], int n)
{
	int sum = 0;
	for(int i = 0; i < n; i ++)
	{
		sum += a[i];
	}
	std::cout << "sum_mang = ";
	return sum;
}

bool nt(int n)
{
	for(int i = 2; i <= sqrt(n); i++)
	{
		if(n % i == 0) return 0;
	} 
	return n > 1;
}

int main()
{
	int n; 
	std::cin >> n;
	int a[n];
	nhap(a, n);
	for(int i = 0; i < n; i++){
		if(nt(a[i])){
			std::cout << "La so nt ";
		}
		else{
			std::cout << "Khong nt ";		}
	}
	return 0;
}