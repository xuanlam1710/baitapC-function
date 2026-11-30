#include <stdio.h>

int tinh(int n){
	int sum = 0, i;
	for(i = 1; i <= n; i++){
		sum = sum + i*i;
	}
	return sum;
}

int main(){
	int n;
	printf("Nhap so: ");
	scanf("%d", &n);
	
	printf("Ket qua: %d ", tinh(n));
}
