// baimodau
#include<stdio.h>

int giai_thua(int n){
	int sum = 1, i;
	for (i = 1; i <= n; i++){
		sum = sum * i;	
	}
	
	return sum;
}

int main(){
	int n, kq;
	printf("Nhap so: ");
	scanf("%d", &n);
	kq = giai_thua(n);
	
	printf("Ket qua: %d", kq);
	return 0;
	
}
