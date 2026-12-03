#include<stdio.h>
#include<math.h>

double sum(int x,int n){
	int i ;
	double s = 1;
	for (i = 1; i <= n; i++){
		s = s + pow(x, i)/i;
	}
	return s;
	
	
}

int main(){
	double kq;
	int n, x;
	printf("Nhap x va n: ");
	scanf("%d %d", &x, &n);
	kq = sum(x, n);
	printf("ket qua: %2.2f", kq);
	
	
}
