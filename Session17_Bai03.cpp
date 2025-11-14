#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#define MAX 500
#define normal 100


int main(){
	char str1[MAX],str2[normal];
	
	printf("Nhap chuoi thu nhat: ");
	fgets(str1,MAX,stdin);
	str1[strcspn(str1,"\n")] = '\0';
	
	printf("Nhap chuoi thu hai: ");
	fgets(str2,MAX,stdin);
	str2[strcspn(str2,"\n")] = '\0';
	
	strcat(str1," ");
	strcat(str1,str2);
	
	printf("\nChuoi sau khi ghep xong: %s",str1);
}

