#include<stdio.h>
#include<math.h>

int tong(int x[]){
	int sum = 0, i;
	for(i = 0; i < 10; i++){
		sum = sum + pow(x[i], x[i]);
	}
	return sum;

}

int main(){
	int x[10], i, kq ;
	
	for(i = 0; i < 10; i++){
		printf("Nhap x%d: ", i + 1);
		scanf("%d", &x[i]);
	}
	kq = tong(x);
	printf("ket qua: %d", kq);
	return 0;
}
