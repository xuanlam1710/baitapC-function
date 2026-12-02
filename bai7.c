#include<stdio.h>
#include<math.h>

double tinh(int x){
	double gt = 1;
	int p, i, dau = 1;
	double tong = x;
	
	for(i = 3; i <= 21; i = i + 2){
		gt = 1;
		for(p = 1; p <= i - 1; p++){
			gt = gt * p;
		}
		
		tong =tong + (dau)*(pow(x, i)/gt);
		dau = -(dau);
		
	}
	return tong;
}

int main(){
	int x;
	
	printf("Nhap x: ");
	scanf("%d", &x);
	
	printf("ket qua: %lf", tinh(x));
	return 0;
}
