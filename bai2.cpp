#include<stdio.h>
int main(){
	int x,y;
	
	printf("Nhap x = ");
	scanf("%d",&x);
	
	printf("Nhap y = ");
	scanf("%d",&y);
	
	int tong = x+y, hieu= x-y, tich=x*y , chiadu=x%y;
	float thuong=x/y;
	
	printf("\nTong cua x va y la :%d ",tong);
	printf("\nHieu cua x va y la : %d",hieu);
	printf("\nTich cua x va y la :%d ",tich);
	printf("\nChia du cua x va y la : %d",chiadu);
	printf("\nThuong cua x va y la : %.2f",thuong);//chia nguyen vi khai bao x,y la so nguyen
	
	
return 0;
}
