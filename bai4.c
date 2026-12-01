#include<stdio.h>

int sln(int x, int y){
	if(x > y){
		return 0;
	}
	else if(x < y){
		return 1;
	}
	else{
		return 2;
	}
}

int main(){
	int x, y, kq;
	printf("Nhap 2 so: ");
	scanf("%d %d", &x, &y);
	
	kq = sln(x, y);
	if(kq == 0){
		printf("%d lon hon %d", x, y);
	}
	else if(kq == 1){
		printf("%d nho hon %d", x, y);
	}
	else{
		printf("%d bang %d", x, y);
	}
}
