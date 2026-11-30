#include<stdio.h>
int main(){
	int n;
	printf("Nhap n: ");
	scanf("%d", &n);
	printf("tong = %d",ham (n));
}

int ham (int x){
	int i, j = 0;
	for(i = 1; i <= x; i++){
		j = j + i;
	}
	return (j);
}
