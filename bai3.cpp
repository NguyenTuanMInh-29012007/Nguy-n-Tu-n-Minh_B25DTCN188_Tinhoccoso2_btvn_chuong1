#include<stdio.h>
int main(){
	int a,b;
	
	printf("Nhap a = ");
	scanf("%d",&a);
	
	printf("Nhap b = ");
	scanf("%d",&b);
	
	if(a>0 && b>0){
		printf("\nHai so a va b lon hon 0 "); 
	}else{
		printf("\nKhong phai ca 2 so lon hon 0 ");
	} 
	
	if(a%2==0 || b%2==0){
		printf("\nit nhat mot trong hai so do la so chan");
	}else{
		printf("\nit nhat mot trong hai so do KHONG la so chan");
	}
	
return 0;
} 
