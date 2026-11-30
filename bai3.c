#include<stdio.h>

int snt(int n){
	int i;
	for(i=2; i < n-1; i++){
		if( n%i == 0){
			return 0;
		}
	}
	return 1;
}

int main(){
	int x, kq;
	printf("Nhap so: ");
	scanf("%d", &x);
	kq = snt(x);
	if(kq = 1){
		printf("la so nguyen to");
	}
	else{
		printf("khong phai la so nguyen to");
	}
	
}
