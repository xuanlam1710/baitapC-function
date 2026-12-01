#include<stdio.h>
#include<math.h>

double tinh(int x){
	double gt = 1;
	int p, i, dau = 1;
	double toan = 0;
	
	for(i = 1; i <= 21; i = i + 2){
		gt = 1;
		for(p = 1; p <= i; p++){
			gt = gt * p;
		}
		
		toan = toan + (dau)*(pow(x, i)/gt);
		dau = -(dau);
		
	}
	return toan;
}

int main(){
	int x;
	
	printf("Nhap x: ");
	scanf("%d", &x);
	
	printf("ket qua: %lf", tinh(x));
	return 0;
}
