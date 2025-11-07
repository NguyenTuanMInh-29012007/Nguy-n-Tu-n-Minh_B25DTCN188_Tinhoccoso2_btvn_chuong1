#include<stdio.h>
#include<math.h>
int main(){
	float x;
	
	printf("Nhap x = ");
	scanf("%f",&x);
	
	if(x<0){
		printf("\nKhong the tinh can bac hai ");
	}else{
		printf("\nCan bac hai cua %.2f la : %.2f",x,sqrt(x));
	}
	
	printf("\nLuy thua bac ba cua %.2f la : %.2f",x,pow(x,3));
	
	return 0;
} 
