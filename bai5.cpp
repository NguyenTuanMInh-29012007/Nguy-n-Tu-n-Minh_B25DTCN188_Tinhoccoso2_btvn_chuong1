#include<stdio.h> 
#include<string.h> 
int main(){
	char str[100];
	
	printf("Nhap chuoi:"); 
	fgets(str,sizeof(str),stdin);//chuoi co khoang trang 
	
	str[strcspn(str, "\n")] = '\0'; //xóa ký tu xuong dong 
	
	printf("Do dai cua chuoi la : %ld\n",strlen(str)); 
	
    if(strcmp(str, "hello") == 0){
    	printf("Chuoi nhap vao giong voi 'hello'\n");
	}else{
		printf("Chuoi nhap vao khac 'hello'\n");
	}
return 0;	 
} 
