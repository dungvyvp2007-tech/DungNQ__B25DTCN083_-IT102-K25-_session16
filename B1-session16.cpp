#include<stdio.h>
#include<string.h>

int main(){
	char string[100];
	
	printf("Nhap chuoi :");
	fgets(string,100,stdin);
	string[strcspn(string, "\n")] = '\0';
	printf("Chuoi :%s\n",string);
	printf("Do dai chuoi :%d",strlen(string));
}
