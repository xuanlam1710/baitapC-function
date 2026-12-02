#include<stdio.h>
#include<math.h>

int tong(int x){
	int sum = 0;
	sum = sum + pow(x, 2);
	return sum;
}

int main(){
	int x, i, kq;
	for(i = 1; i <= 10; i++){
		printf("nhap x%d = ", i);
		scanf("%d", &x);
		kq = tong(x);
	}
	printf("ket qua: %d", kq);
	return 0;
}
