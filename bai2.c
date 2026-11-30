#include<stdio.h>

int tong(int n){
	int sum = 0, i;
	for (i = 0; i <= n; i++){
		sum = sum + i;	
	}
	
	return sum;
}

int main(){
	int n, kq;
	printf("Nhap so: ");
	scanf("%d", &n);
	kq = tong(n);
	
	printf("Ket qua: %d", kq);
	return 0;
	
}
